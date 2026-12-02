# Dolphin - A GameCube and Wii Emulator

> [!IMPORTANT]
> This branch is the **unofficial Dolphin Wii–DS Link fork**. It adds
> **Config → Wii → Connect to melonDS** and is intended for use with the
> matching [melonDS Wii–DS Link fork](https://github.com/ATEMVEGETA/melonDS).
> Downloads, setup instructions, compatibility notes, and matching version
> links are maintained at [Wii-DS-Link](https://github.com/ATEMVEGETA/Wii-DS-Link).
> It has been tested so far with **My Pokémon Ranch** and
> **Pokémon Battle Revolution**, including four DS players in DS Battle Mode,
> and **Driver: San Francisco (PAL)** Download Play connectivity.
> This work is not affiliated with or endorsed by the upstream Dolphin project.

## Current LAN Beta: beta.5

**[Windows and native macOS downloads](https://github.com/ATEMVEGETA/Dolphin/releases/tag/wii-ds-link-v0.2.0-beta.5)**

Use the matching [Wii-DS-Link pair](https://github.com/ATEMVEGETA/Wii-DS-Link/releases/tag/v0.2.0-beta.5)
or [melonDS Connectivity r3](https://github.com/ATEMVEGETA/melonDS-Connectivity/releases/tag/v1.1-connectivity-r3).
In Configuration > Wii, enable **Connect to melonDS** and list the DS PCs' IPv4
addresses, separated by commas. Same-PC clients remain available. No external
launcher is required; see [WII-DS-LAN.md](WII-DS-LAN.md).

One Dolphin PC linked to one melonDS PC was confirmed by an external tester.
Several DS PCs at once has native endpoint/round coverage but is not yet a
confirmed retail-game result. The native 15-client and game-specific limits remain.
The maintainer reported same-Mac arm64 RC1 local testing working; updated Mac
packages and Intel gameplay must still be distinguished from that result.
Mac downloads require macOS 15+ and are ad-hoc signed, not notarized. Extract
the ZIP on the Mac and keep the supplied folder structure in a writable location.

## Previous Wii-DS Link beta.4 Download

**[Download Dolphin 2609a Wii–DS Link for Windows x64](https://github.com/ATEMVEGETA/dolphin/releases/download/wii-ds-link-v0.2.0-beta.4/Dolphin-2609a-WiiDS-Link-Windows-x64-v0.2.0-beta.4.zip)**

See the [v0.2.0-beta.4 release page](https://github.com/ATEMVEGETA/dolphin/releases/tag/wii-ds-link-v0.2.0-beta.4)
for its SHA-256 checksum and source snapshot links. The
[combined package](https://github.com/ATEMVEGETA/Wii-DS-Link/releases/tag/v0.2.0-beta.4)
also includes the matching melonDS build.

This update includes the upstream [Driver frame-rate speed-hack removal](https://github.com/dolphin-emu/dolphin/pull/14983)
for USA and PAL, including the obsolete patch approvals. The matching melonDS
fixes a generic post-Download-Play Nintendo beacon-length mismatch; Driver:
San Francisco (PAL) connectivity was confirmed by the tester. **Update both
emulators to v0.2.0-beta.4**, including Dolphin's supplied runtime files.
Optional transport diagnostics are off by default and bounded; the matching
melonDS logger is buffered to avoid per-record disk stalls.

Multi-DS support is retained: 15 client slots, subject to each game's limit;
eight-client automated checks passed with a non-default parent address.
Four-player Battle Revolution and Ranch retail results are from beta.1, not
freshly retested for this update. The beta.3 Mystery Gift identity fix is
retained; gift receipt and a repeated attempt were confirmed on beta.3.
The source bases remain Dolphin 2609a and
melonDS 1.1.

### Experimental macOS downloads

Native **Apple Silicon (arm64)** and **Intel (x86_64)** builds with the beta.4
Driver changes are available in the [macOS tester prerelease](https://github.com/ATEMVEGETA/Dolphin/releases/tag/wii-ds-link-v0.2.0-beta.4-macos.1).
Both require **macOS 15 or newer**, overriding the generic upstream minimum
listed below. Use the matching melonDS from the
[combined macOS package](https://github.com/ATEMVEGETA/Wii-DS-Link/releases/tag/v0.2.0-beta.4-macos.1).
Compilation, native startup and automated link checks passed; actual Mac
gameplay and transfers are **not yet verified**. Both architectures passed
13 transport, 6 multiclient, 8 identity and 8 native-beacon test groups.
These apps are ad-hoc signed,
not Developer-ID signed or notarized. This candidate uses Metal/OpenGL;
Vulkan, built-in FFmpeg dumping and auto-update are disabled. See the
[Mac testing guide](https://github.com/ATEMVEGETA/Wii-DS-Link/blob/main/MACOS-TESTING.md)
for setup, limitations and reporting results. Windows remains the recommended
game-tested download above.

See
[WiiDSBridge.md](Source/Core/Core/IOS/Network/WD/WiiDSBridge.md) for technical
details and limitations, and [WII-DS-BUILD.md](WII-DS-BUILD.md) for this Windows
build. Games, Wii NAND data, firmware, and saves are not
included.

[Homepage](https://dolphin-emu.org/) | [Project Site](https://github.com/dolphin-emu/dolphin) | [Buildbot](https://dolphin.ci/) | [Forums](https://forums.dolphin-emu.org/) | [Wiki](https://wiki.dolphin-emu.org/) | [GitHub Wiki](https://github.com/dolphin-emu/dolphin/wiki) | [Issue Tracker](https://bugs.dolphin-emu.org/projects/emulator/issues) | [Coding Style](https://github.com/dolphin-emu/dolphin/blob/master/Contributing.md) | [Transifex Page](https://app.transifex.com/dolphinemu/dolphin-emu/dashboard/) | [Analytics](https://mon.dolphin-emu.org/)

Dolphin is an emulator for running GameCube and Wii games on Windows,
Linux, macOS, and recent Android devices. It's licensed under the terms
of the GNU General Public License, version 2 or later (GPLv2+).

Please read the [FAQ](https://dolphin-emu.org/docs/faq/) before using Dolphin.

## System Requirements

### Desktop

* OS
    * Windows (10 1903 or higher).
    * Linux.
    * macOS (11.0 Big Sur or higher).
    * Unix-like systems other than Linux are not officially supported but might work.
* Processor
    * A CPU with SSE2 support.
    * A modern CPU (3 GHz and Dual Core, not older than 2008) is highly recommended.
* Graphics
    * A reasonably modern graphics card (Direct3D 11.1 / OpenGL 3.3).
    * A graphics card that supports Direct3D 11.1 / OpenGL 4.4 is recommended.

### Android

* OS
    * Android (7.0 Nougat or higher).
* Processor
    * A processor with support for 64-bit applications (either ARMv8 or x86-64).
* Graphics
    * A graphics processor that supports OpenGL ES 3.0 or higher. Performance varies heavily with [driver quality](https://dolphin-emu.org/blog/2013/09/26/dolphin-emulator-and-opengl-drivers-hall-fameshame/).
    * A graphics processor that supports standard desktop OpenGL features is recommended for best performance.

Dolphin can only be installed on devices that satisfy the above requirements. Attempting to install on an unsupported device will fail and display an error message.

## Building

You may find building instructions on the appropriate wiki page for your operating system:

* [Windows](https://github.com/dolphin-emu/dolphin/wiki/Building-for-Windows)
* [Linux](https://github.com/dolphin-emu/dolphin/wiki/Building-for-Linux)
* [macOS](https://github.com/dolphin-emu/dolphin/wiki/Building-for-macOS)
* [Android](#android-specific-instructions) <!-- TODO: Create a "Building for Android" wiki page and link it here -->
* [OpenBSD](https://github.com/dolphin-emu/dolphin/wiki/Building-for-OpenBSD) (unsupported)

Before building, make sure to pull all submodules:

```sh
git submodule update --init --recursive
```

### Android-specific instructions

These instructions assume familiarity with Android development. If you do not have an
Android dev environment set up, see [AndroidSetup.md](AndroidSetup.md).

If using Android Studio, import the Gradle project located in `./Source/Android`.

Android apps are compiled using a build system called Gradle. Dolphin's native component,
however, is compiled using CMake. The Gradle script will attempt to run a CMake build
automatically while building the Java code.

## Uninstalling

On Windows, simply remove the extracted directory, unless it was installed with the NSIS installer,
in which case you can uninstall Dolphin like any other Windows application.

Linux users can run `cat install_manifest.txt | xargs -d '\n' rm` as root from the build directory
to uninstall Dolphin from their system.

macOS users can simply delete Dolphin.app to uninstall it.

Additionally, you'll want to remove the global user directory if you don't plan on reinstalling Dolphin.

## Command Line Usage

```
Usage: Dolphin.exe [options]... [FILE]...

Options:
  --version             show program's version number and exit
  -h, --help            show this help message and exit
  -u USER, --user=USER  User folder path
  -m MOVIE, --movie=MOVIE
                        Play a movie file
  -e <file>, --exec=<file>
                        Load the specified file
  -n <16-character ASCII title ID>, --nand_title=<16-character ASCII title ID>
                        Launch a NAND title
  -C <System>.<Section>.<Key>=<Value>, --config=<System>.<Section>.<Key>=<Value>
                        Set a configuration option
  -s <file>, --save_state=<file>
                        Load the initial save state
  -d, --debugger        Show the debugger pane and additional View menu options
  -l, --logger          Open the logger
  -b, --batch           Run Dolphin without the user interface (Requires
                        --exec or --nand-title)
  -c, --confirm         Set Confirm on Stop
  -v VIDEO_BACKEND, --video_backend=VIDEO_BACKEND
                        Specify a video backend
  -a AUDIO_EMULATION, --audio_emulation=AUDIO_EMULATION
                        Choose audio emulation from [HLE|LLE]
```

Available DSP emulation engines are HLE (High Level Emulation) and
LLE (Low Level Emulation). HLE is faster but less accurate whereas
LLE is slower but close to perfect. Note that LLE has two submodes (Interpreter and Recompiler)
but they cannot be selected from the command line.

Available video backends are "D3D" and "D3D12" (they are only available on Windows), "OGL", and "Vulkan".
There's also "Null", which will not render anything, and
"Software Renderer", which uses the CPU for rendering and
is intended for debugging purposes only.

## DolphinTool Usage
```
usage: dolphin-tool COMMAND -h

commands supported: [convert, verify, header, extract]
```

```
Usage: convert [options]... [FILE]...

Options:
  -h, --help            show this help message and exit
  -u USER, --user=USER  User folder path, required for temporary processing
                        files.Will be automatically created if this option is
                        not set.
  -i FILE, --input=FILE
                        Path to disc image FILE.
  -o FILE, --output=FILE
                        Path to the destination FILE.
  -f FORMAT, --format=FORMAT
                        Container format to use. Default is RVZ. [iso|gcz|wia|rvz]
  -s, --scrub           Scrub junk data as part of conversion.
  -b BLOCK_SIZE, --block_size=BLOCK_SIZE
                        Block size for GCZ/WIA/RVZ formats, as an integer.
                        Suggested value for RVZ: 131072 (128 KiB)
  -c COMPRESSION, --compression=COMPRESSION
                        Compression method to use when converting to WIA/RVZ.
                        Suggested value for RVZ: zstd [none|zstd|bzip|lzma|lzma2]
  -l COMPRESSION_LEVEL, --compression_level=COMPRESSION_LEVEL
                        Level of compression for the selected method. Ignored
                        if 'none'. Suggested value for zstd: 5
```

```
Usage: verify [options]...

Options:
  -h, --help            show this help message and exit
  -u USER, --user=USER  User folder path, required for temporary processing
                        files.Will be automatically created if this option is
                        not set.
  -i FILE, --input=FILE
                        Path to disc image FILE.
  -a ALGORITHM, --algorithm=ALGORITHM
                        Optional. Compute and print the digest using the
                        selected algorithm, then exit. [crc32|md5|sha1|rchash]
```

```
Usage: header [options]...

Options:
  -h, --help            show this help message and exit
  -i FILE, --input=FILE
                        Path to disc image FILE.
  -b, --block_size      Optional. Print the block size of GCZ/WIA/RVZ formats,
then exit.
  -c, --compression     Optional. Print the compression method of GCZ/WIA/RVZ
                        formats, then exit.
  -l, --compression_level
                        Optional. Print the level of compression for WIA/RVZ
                        formats, then exit.
```

```
Usage: extract [options]...

Options:
  -h, --help            show this help message and exit
  -i FILE, --input=FILE
                        Path to disc image FILE.
  -o FOLDER, --output=FOLDER
                        Path to the destination FOLDER.
  -p PARTITION, --partition=PARTITION
                        Which specific partition you want to extract.
  -s SINGLE, --single=SINGLE
                        Which specific file/directory you want to extract.
  -l, --list            List all files in volume/partition. Will print the
                        directory/file specified with --single if defined.
  -q, --quiet           Mute all messages except for errors.
  -g, --gameonly        Only extracts the DATA partition.
```

## Development Note
This project was developed with the assistance of OpenAI Codex (AI), which helped with coding, debugging, and implementing new features. I provided the ideas, requirements, and direction for the project, along with testing and feedback throughout development.
