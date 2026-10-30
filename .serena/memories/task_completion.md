# Task completion

- No tests, linter or formatter in project.
- Verify by building: run `build.bat` (or `make clean && make && make move_files` with toolchain env) and check `bin\main.ngc` is produced with no cc900/tulink errors.
- Optionally run in emulator (`Run=1` in build.bat) to check visually.
- If new .c files were added, confirm they're in `OBJS` of `makefile` (and makefile_win/makefile_linux).
