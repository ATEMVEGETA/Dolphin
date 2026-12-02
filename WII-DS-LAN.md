# Experimental Wii–DS LAN transport

In **Settings → Wii**, enable **Connect to melonDS** and enter the IPv4
addresses of the PCs running compatible melonDS builds in
**melonDS PCs (IPv4)**, separated by commas (up to 16 PCs). Stop emulation before editing. Leaving the
field saves the setting; it applies on the next game launch.

Leave the list empty (or use `127.0.0.1`) for the existing same-PC behavior.
Same-PC clients also remain available when remote PCs are listed.
Only numeric IPv4 unicast addresses are supported. Invalid input leaves the
previous list saved and displays an error.

The address is stored as `PeerIPv4` in the `[WiiDSBridge]` section of
`WiiDSBridge.ini` in Dolphin's configuration directory. If that key does not
exist, `WII_DS_PEER_IPV4` provides a fallback for older experimental launchers.
A saved empty value takes precedence over that environment variable.

For a remote peer, Dolphin binds its UDP socket to all IPv4 interfaces and
accepts bridge packets only from loopback or a configured peer address and the existing
bridge port range (7065–7080). Same-PC mode retains a loopback-only bind.
Each peer is keyed by its IP and port, with generation-checked round recipients,
so separate PCs using the same port cannot overwrite each other's sessions.
The bridge protocol, emulated wireless behavior, and timing are unchanged.
There are still 15 associated-client slots overall; games can impose lower limits.

LAN use requires companion melonDS transport changes: its bridge must accept
and reply to a remote Dolphin peer rather than restricting traffic to
loopback. In each melonDS instance, enable Connect to Dolphin and enter the
Dolphin PC's address under Config > Wifi settings > Dolphin IPv4 address.
Enter the DS PCs' addresses in Dolphin, not Dolphin's own address. Allow both
applications through the private-network firewall. Dolphin uses an OS-assigned
UDP port, while DS listeners use 7065-7080; no router forwarding is needed.

This is an experimental transport, without authentication or encryption;
use it on a trusted local network and keep backup game saves. Compatibility
and wireless timing still require testing across physical devices.
