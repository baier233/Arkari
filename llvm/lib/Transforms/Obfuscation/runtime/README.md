# Hand PNG Obfuscation Runtime

This directory contains the runtime helper for the Hand PNG Obfuscation pass (`-mllvm -irobf-hpo`).

When using the HPO pass, the compiler replaces `i32` integer comparisons with calls to `compare_hand_png_i32()`. This function must be linked into the final binary.

## Building the Runtime

Copy `lodepng.h` and `lodepng.cpp` from `third-party/lodepng/` into this directory (or adjust include paths), then compile:

```bash
clang++ -O2 -c hand_png_runtime.cpp -o hand_png_runtime.o
```

## Linking

```bash
clang++ mycode.o hand_png_runtime.o -lc++ -o myprogram
```

## Notes

- The runtime re-renders the integer value as a PNG at runtime and compares it against the embedded PNG from compile time.
- A fuzzy pixel comparison is used to tolerate minor floating-point precision differences across platforms.
- The `HAND_FUZZY_THRESHOLD` macro (default: 100) controls the maximum number of differing pixels allowed for a match.
- All `HAND_*` configuration macros must match between the compile-time pass and the runtime. The defaults are identical.
