*This project has been created as part of the 42 curriculum by lmiloski.*

# ft_printf

## Description

**ft_printf** is a re-implementation of the C standard library function `printf()`. The goal of the project is to learn how **variadic functions** work in C (`<stdarg.h>`) and to build a well-structured, extensible formatting function that can later be reused in other 42 projects (it can be added to `libft`).

The function returns the total number of characters written, like the original `printf()`.

### Supported conversions

| Conversion | Description                                      |
|------------|--------------------------------------------------|
| `%c`       | Prints a single character                        |
| `%s`       | Prints a string                                  |
| `%p`       | Prints a `void *` pointer in hexadecimal         |
| `%d`       | Prints a signed decimal (base 10) number         |
| `%i`       | Prints a signed integer in base 10               |
| `%u`       | Prints an unsigned decimal (base 10) number      |
| `%x`       | Prints a number in lowercase hexadecimal         |
| `%X`       | Prints a number in uppercase hexadecimal         |
| `%%`       | Prints a percent sign                            |

## Instructions

### Compilation

The library is built with `cc` and the flags `-Wall -Wextra -Werror`, and archived with `ar`.

```bash
make        # builds libftprintf.a at the root of the repository
make all    # same as make
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # fclean + all
```

### Usage

```bash
cc main.c -L. -lftprintf -o test
./test
```

## Algorithm and data structures

### Overview

`ft_printf` walks through the format string one character at a time:

1. If the character is **not** `%`, it is written directly with `write()`.
2. If the character is `%`, the next character is read and used to **dispatch** to the handler for that conversion (`c`, `s`, `p`, `d`, `i`, `u`, `x`, `X`, `%`).
3. Each handler fetches its argument with `va_arg()` and writes the result.
4. Every write returns the number of characters printed; these values are accumulated into a single counter, which is returned at the end.

The variable arguments are managed with `va_start`, `va_arg` and `va_end`.

### Number conversion

Numbers are printed with a **recursive base conversion**: the number is divided by the base until it fits in a single digit, and the digits are written on the way back from the recursion. This avoids any dynamic allocation or temporary buffer, so there is nothing to free and no risk of memory leaks.

- `%d` / `%i`: the value is handled as a `long` so that `INT_MIN` can be negated safely; the `-` sign is printed first when needed.
- `%u`, `%x`, `%X`: the value is handled as `unsigned int`, using base 10 or base 16 with the lowercase (`0123456789abcdef`) or uppercase (`0123456789ABCDEF`) digit set.
- `%p`: the pointer is cast to `unsigned long`, printed in lowercase hexadecimal and prefixed with `0x`. A `NULL` pointer is printed as `(nil)`, matching the behavior of glibc `printf`.

### Strings and characters

- `%s` writes the string with `write()`; a `NULL` string is printed as `(null)`, like the original.
- `%c` writes a single byte.
- `%%` writes a literal `%`.

## Resources

### References

- `man 3 printf`
- `man 3 stdarg` (`va_start`, `va_arg`, `va_copy`, `va_end`)
- `man 2 write`
- `man 1 ar`
- The 42 Norm (current version)
- *The C Programming Language*, Kernighan & Ritchie (chapter on variable-length argument lists)

### Use of AI

AI was used for the following tasks only:

- **Concept explanation:** to understand the general idea behind a `putnbr_base`-style function (converting a number to a given base).
- **Conversion specifiers:** to clarify how the conversions such as `%i` (and the differences between `%d`, `%i`, `%u`, etc.) are meant to be used.
- **Documentation:** to draft this `README.md`.

All the code of the project (format parsing, conversion handlers, Makefile) was written, tested and understood by the author.
