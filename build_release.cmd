@echo off
setlocal
cd /d "%~dp0"

where clang >nul 2>nul || (
  echo ERROR: clang was not found in PATH.
  exit /b 1
)
where lld-link >nul 2>nul || (
  echo ERROR: lld-link was not found in PATH.
  exit /b 1
)

if exist build rmdir /s /q build
if exist dist rmdir /s /q dist
mkdir build || exit /b 1
mkdir dist || exit /b 1

clang -target x86_64-pc-windows-msvc -O2 -ffreestanding -fno-builtin -nostdlib -c source\TrustyLootMultiplier.c -o build\TrustyLootMultiplier.obj
if errorlevel 1 exit /b 1

clang -target x86_64-pc-windows-msvc -c source\TrustyLootMultiplier_imports_kernel32.s -o build\TrustyLootMultiplier_imports_kernel32.obj
if errorlevel 1 exit /b 1

lld-link /dll /entry:DllMain /machine:x64 /out:build\TrustyLootMultiplier.asi ^
  /export:memcpy ^
  /export:memset ^
  /export:memcmp ^
  /export:___chkstk_ms ^
  /export:__chkstk_ms ^
  /export:__chkstk ^
  build\TrustyLootMultiplier.obj ^
  build\TrustyLootMultiplier_imports_kernel32.obj
if errorlevel 1 exit /b 1

copy /y build\TrustyLootMultiplier.asi dist\TrustyLootMultiplier.asi >nul || exit /b 1
copy /y config\TrustyLootMultiplier.ini dist\TrustyLootMultiplier.ini >nul || exit /b 1
copy /y packaging\README.txt dist\README.txt >nul || exit /b 1

rem lld-link can generate this automatically because the ASI exports helper symbols.
if exist build\TrustyLootMultiplier.lib del /q build\TrustyLootMultiplier.lib

for %%F in (dist\TrustyLootMultiplier.asi) do echo Built %%~fF ^(%%~zF bytes^)
echo Release files prepared in dist\
exit /b 0
