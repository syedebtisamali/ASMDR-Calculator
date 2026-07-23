# ASMDR

ASMDR is a small C console program that reads two integers and prints their addition, subtraction, multiplication, division, and remainder.

## Features

- Interactive command-line input
- Basic validation for non-numeric input
- Protection against division by zero

## Build

Use any C11-compatible compiler. With GCC or Clang:

```bash
make
```

Or compile directly:

```bash
gcc -std=c11 -Wall -Wextra -pedantic -o asmdr asmdr.c
```

## Run

```bash
./asmdr
```

## Repository Layout

- `asmdr.c` - main source file
- `Makefile` - build helper
- `README.md` - project overview and usage
- `LICENSE` - MIT license text
- `.gitignore` - ignores local build artifacts

## License

This project is released under the MIT License. See [LICENSE](LICENSE).