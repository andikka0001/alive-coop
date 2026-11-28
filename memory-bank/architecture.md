# Architecture, Stack & Build Commands

## Tech Stack & Toolchains
- **Language**: C++ (Native Android development)
- **Target Platforms**: Android (armeabi-v7a, arm64-v8a)
- **Build System**: NDK-build (`Android.mk`, `Application.mk`)
- **Toolchain**: Android NDK

## Build & Test Commands
- **Build**: `bash build_ndk.sh "armeabi-v7a arm64-v8a"`
- **Test**: (Build verification is the primary test method for this native project)

## Key Directories & Entrypoints
- `src/`: Core source code (C++, .inc, .h)
- `src/main.cpp`: Main entry point for the multiplayer logic.
- `src/net/`: Networking implementation.
- `src/ui/`: UI and HUD components.
- `docs/`: Documentation and web-based resources.
- `tools/`: Development and utility tools.
- `Host/`: Assets, mods, and media files.
- `memory-bank/`: Project context and state.
- `.clinerules/`: AI instructions and protocols.
