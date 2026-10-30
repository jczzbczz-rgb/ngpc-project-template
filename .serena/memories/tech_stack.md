# Tech stack

- Language: C (old K&R-ish dialect accepted by Toshiba cc900; no stdlib used by default), inline T900 asm via `__ASM("...")`.
- Toolchain (T900, in `ngpcbins`): `cc900` (compile, `-O3`) → `tulink` (link with ngpc.lcf + system.lib) → `tuconv -Fs24` → `s242ngp` (produces .ngp, renamed to .ngc in bin/). Env `THOME` must point to compiler dir; its `bin` added to PATH by build scripts.
  - Default Windows path: `C:\ngpcbins\T900`; Linux runs Windows binaries via wine.
- Build driver: GNU Make (Windows: GnuWin32.Make via winget). Active file is `makefile`; `makefile_win` / `makefile_linux` are per-OS sources to copy over it. Windows makefile uses cmd syntax (`if exist`, `del`, `move`) → must run from cmd/PowerShell context, not Git Bash.
- Optional: Python 3 (tested 3.11) for `utils/NGPRomResize.py`.
- Emulators: NeoPop (default in build.bat via `%NGPEMU%`), BizHawk, ares; Linux: RetroArch + mednafen_ngp core.
- Editor: VS Code (`.vscode/c_cpp_properties.json`); Serena uses clangd (`cpp`) — clangd doesn't know cc900 intrinsics (`__ASM`) so spurious diagnostics are expected.
