# Suggested commands (Windows)

- Full build + optional run: `build.bat` (from project root, cmd/PowerShell). Configure top-of-file vars: `ResizeRom`, `Run`, `romName`, `compilerPath`, `emuPath`.
- Manual steps (need `THOME` set and `%THOME%\bin` on PATH): `make clean`, `make`, `make move_files`.
- Output: `bin\<romName>.ngc`.
- Resize to 2MB: `py utils\NGPRomResize.py bin\main.ngc` (writes `2MB_main.ngc`); build.bat currently has the resize block commented out.
- Linux: `./build.sh` (set `compilerPath`, needs wine).
- Shell: makefile recipes use cmd builtins; invoking make from Git Bash may break `clean`/`move_files`. Prefer `cmd /c build.bat` when calling from a bash tool.
