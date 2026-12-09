# # _printf

A custom implementation of the C standard library function `printf`, written as part of the Holberton School curriculum.

## Description

`_printf` produces output according to a format string and writes it to the standard output (stdout). It returns the number of characters printed, excluding the null byte used to end strings.

## Prototype

```c
int _printf(const char *format, ...);
```

## Supported conversion specifiers

| Specifier | Description | Example |
|-----------|-------------|---------|
| `%c` | Prints a single character | `_printf("%c", 'B');` → `B` |
| `%s` | Prints a string | `_printf("%s", "Hello");` → `Hello` |
| `%%` | Prints a percent sign | `_printf("%%");` → `%` |

## Return value

- The number of characters printed on success.
- `-1` if `format` is `NULL` or ends with a lone `%`.

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Example

```c
#include "main.h"

int main(void)
{
	_printf("Character: %c\n", 'H');
	_printf("String: %s\n", "Holberton");
	_printf("Percent: %%\n");
	return (0);
}
```

Output:

```
Character: H
String: Holberton
Percent: %
```

## Files

| File | Description |
|------|-------------|
| `main.h` | Header file with prototypes and the `spec_t` struct |
| `_printf.c` | The `_printf` function and the specifier handler |
| `functions.c` | Helper functions: `_putchar`, `print_char`, `print_string`, `print_percent` |

## Authors

See the [AUTHORS](AUTHORS) file.olbertonschool-printf
## Testing Examples

Print a character:

```c
_printf("%c", 'A');
```

Expected output: A

Print a string:

```c
_printf("%s", "Hello");
```

Expected output: Hello

Print a percent sign:

```c
_printf("%%");
```

Expected output: %

Print multiple arguments:

```c
_printf("%s %c", "Hello", 'A');
```

Expected output: Hello A

## Return Value Example

```c
int len;

len = _printf("Hello");
```

Expected return value: 5
