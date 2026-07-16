# Building Trusty Loot Multiplier v3.7.0

## Requirements

Install LLVM for Windows and make sure these tools are available in `PATH`:

```text
clang.exe
lld-link.exe
```

## Release commands

Run from the repository root:

```bat
clang -target x86_64-pc-windows-msvc -O2 -ffreestanding -fno-builtin -nostdlib -c source\TrustyLootMultiplier.c -o build\TrustyLootMultiplier.obj

clang -target x86_64-pc-windows-msvc -c source\TrustyLootMultiplier_imports_kernel32.s -o build\TrustyLootMultiplier_imports_kernel32.obj

lld-link /dll /entry:DllMain /machine:x64 /out:build\TrustyLootMultiplier.asi ^
  /export:memcpy ^
  /export:memset ^
  /export:memcmp ^
  /export:___chkstk_ms ^
  /export:__chkstk_ms ^
  /export:__chkstk ^
  build\TrustyLootMultiplier.obj ^
  build\TrustyLootMultiplier_imports_kernel32.obj
```

The included `build_release.cmd` runs these commands and prepares a clean `dist` directory.

## Output

```text
build/TrustyLootMultiplier.asi

dist/TrustyLootMultiplier.asi
dist/TrustyLootMultiplier.ini
dist/README.txt
```

Only the three files under `dist` belong in the public runtime ZIP.

`lld-link` may create an import `.lib` because the ASI exports helper symbols. It is a build artifact and must not be distributed.

## Validation

Before publishing a build:

1. Confirm the ASI has a non-zero PE entry point.
2. Launch with fresh Steam-verified game files.
3. Confirm `TrustyLootMultiplier_Report_v3.7.0.md` is created.
4. Confirm warnings/errors are `0/0`.
5. Confirm PAMT/PAPGT updates succeed.
6. Confirm Gear quantity, Accessories quantity, and Breakables quantity/DropChance remain unpatched.
7. Test representative Food, Alchemy, ResourceNode, Chest, Container, and Shrine rewards.
8. Close the game normally and confirm restoration succeeds.
