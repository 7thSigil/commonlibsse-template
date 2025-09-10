# CommonLibSSE Plugin Template

This is a basic plugin template using powerof3's fork of CommonLibSSE and xmake build system

### Requirements
* [XMake](https://xmake.io) [2.8.2+]
* C++23 Compiler (MSVC, Clang-CL)

## Getting Started
```bat
git clone --recurse-submodules https://github.com/7thSigil/commonlibsse-template
cd commonlibsse-template
```

### Build
To build the project, run the following command:
```bat
xmake build
```

> ***Note:*** *This will generate a `build/windows/` directory in the **project's root directory** with the build output.*

### Build Output (Optional)
If you want to redirect the build output, set one of or both of the following environment variables:

- Path to a Skyrim install folder: `XSE_TES5_GAME_PATH`

- Path to a Mod Manager mods folder: `XSE_TES5_MODS_PATH`

This behavior is provided by the commonlibsse subproject

### Project Generation (Optional)
If you want to generate a Visual Studio project, run the following command:
```bat
xmake project -k vsxmake
```

> ***Note:*** *This will generate a `vsxmakeXXXX/` directory in the **project's root directory** using the latest version of Visual Studio installed on the system.*

### Upgrading Packages (Optional)
If you want to upgrade the project's dependencies, run the following commands:
```bat
xmake repo --update
xmake require --upgrade
```

### Documentation and helpful sources

For more information on skyrim skse plugin creation and reverse engineering in general check out:

[excellent video tutorial series by fenix314](https://www.youtube.com/playlist?list=PLx3_1cSAkDaOJYvFO36RWDTucqDbIIoE2)

[community discord on bethesda games reverse engineering](https://discord.gg/NA9xchW4) - very friendly to new modders (thanks aers!)

[reverse engineering in general](https://discord.gg/rtfm) - just make sure you post some proof of actual work done on the topic at hand :)

### Credits

This template was heavily inspired by [fenix31415/TemplatePluginSSE](https://github.com/fenix31415/TemplatePluginSSE), [libxse/commonlibsse-template](https://github.com/libxse/commonlibsse-template) and a few other more outdated templates