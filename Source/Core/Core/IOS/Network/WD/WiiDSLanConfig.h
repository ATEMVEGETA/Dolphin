// SPDX-License-Identifier: MIT
// Shared experimental transport configuration; copied into each source tree.
#pragma once
#include <array>
#include <algorithm>
#include <cstdlib>
#include <string>
#include <string_view>
#include <vector>

namespace WiiDSLan
{
struct Config
{
    bool valid = true;
    std::array<unsigned char, 4> peer{127, 0, 0, 1};
    bool IsLocal() const { return peer == std::array<unsigned char, 4>{127, 0, 0, 1}; }
};

inline Config Parse(const char* value)
{
    Config result;
    if (!value || !*value) return result;
    const std::string_view text(value);
    size_t position = 0;
    for (auto& octet : result.peer)
    {
        unsigned number = 0;
        const size_t start = position;
        while (position < text.size() && text[position] >= '0' && text[position] <= '9')
        {
            number = number * 10 + unsigned(text[position++] - '0');
            if (position - start > 3 || number > 255) { result.valid = false; return result; }
        }
        if (position == start || (position - start > 1 && text[start] == '0'))
        { result.valid = false; return result; }
        octet = static_cast<unsigned char>(number);
        if (&octet != &result.peer.back())
        {
            if (position == text.size() || text[position++] != '.')
            { result.valid = false; return result; }
        }
    }
    // Only unicast destinations. Keep the historical loopback address available.
    result.valid = position == text.size() && result.peer[0] != 0 &&
                   result.peer[0] < 224 && result.peer[3] != 255 &&
                   (result.peer[0] != 127 || result.IsLocal());
    return result;
}

inline Config FromEnvironment() { return Parse(std::getenv("WII_DS_PEER_IPV4")); }

struct Peers
{
    bool valid = true;
    std::vector<std::array<unsigned char, 4>> addresses{{127, 0, 0, 1}};
    bool IsLocal() const { return addresses.size() == 1; }
};

// Loopback stays available when remote PCs are configured. The allow-list is
// bounded independently of the radio's 15 associated-client limit.
inline Peers ParsePeers(const char* value)
{
    Peers result;
    std::string_view text(value ? value : "");
    const auto trim = [](std::string_view part) {
        const auto start = part.find_first_not_of(" \t\r\n");
        if (start == std::string_view::npos) return std::string_view{};
        return part.substr(start, part.find_last_not_of(" \t\r\n") - start + 1);
    };
    text = trim(text);
    if (text.empty()) return result;
    while (true)
    {
        const auto comma = text.find(',');
        const auto part = trim(text.substr(0, comma));
        const auto config = Parse(std::string(part).c_str());
        if (part.empty() || !config.valid)
        { result.valid = false; return result; }
        if (std::find(result.addresses.begin(), result.addresses.end(), config.peer) == result.addresses.end())
            result.addresses.push_back(config.peer);
        if (result.addresses.size() > 17)
        { result.valid = false; return result; }
        if (comma == std::string_view::npos) break;
        text.remove_prefix(comma + 1);
    }
    return result;
}
}
