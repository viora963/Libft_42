# libft

![C](https://img.shields.io/badge/language-C-00599C?logo=c&logoColor=white)
![Build](https://img.shields.io/badge/build-passing-brightgreen)

A from-scratch reimplementation of essential C standard library functions, plus
a set of extra utilities (string splitting, joining, trimming, `itoa`, and
file-descriptor output helpers). Built as part of the 42 School curriculum.

## Features

- **`ctype`-style checks**: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **Memory functions**: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- **String functions**: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`
- **Conversions**: `ft_atoi`, `ft_itoa`
- **File-descriptor output**: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

## Requirements

- A C compiler (`cc`/`gcc`/`clang`)
- `make`

## Installation

Clone and build the static library:

```bash
git clone <this-repo-url>
cd libft_1
make
```

This produces `libft.a`. Other targets:

```bash
make clean   # remove object files
make fclean  # remove object files and libft.a
make re      # fclean + all
```

## Usage

Include the header and link the archive when compiling your project:

```c
#include "libft.h"

int main(void)
{
    char *joined = ft_strjoin("Hello, ", "World!");

    ft_putendl_fd(joined, 1);
    free(joined);
    return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c libft.a -o my_program
```

## Bug Fixes Applied

During review, the following issues were found and corrected:

1. **`ft_memcpy` was missing from `libft.h`.** The function was implemented and
   compiled into `libft.a`, but had no prototype declared. Any external file
   calling `ft_memcpy` after including `libft.h` would trigger an
   implicit-declaration error under `-Werror` (and undefined behavior in
   general, since the compiler would assume a default `int` return type
   instead of `void *`). Added the missing prototype.
2. **Fragile NULL-pointer checks in `ft_memcpy` and `ft_memmove`.** Both used
   `if (!dest && !src)`, which only caught the case where *both* pointers
   were NULL. A call with only one NULL pointer (and `n > 0`) would
   dereference NULL and segfault. Changed to `if (!dest || !src)` so either
   NULL is caught.
3. **Overflow-check typo in `ft_calloc`.** The multiplication-overflow guard
   used the constant `223372036854775807` (missing a leading digit) instead
   of `9223372036854775807`, the value used correctly elsewhere in the
   codebase (`ft_atoi.c`). This made the overflow check ~40x stricter than
   intended. Corrected the constant.

All 34 functions now compile cleanly with `-Wall -Wextra -Werror` and pass
targeted regression tests against their libc equivalents.

## License

This project has no explicit license; add one (e.g. MIT) if you plan to
distribute it publicly.
