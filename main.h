#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stddef.h>

/**
 * struct spec - links a conversion specifier to its print function
 * @type: the specifier character (c, s, %)
 * @f: pointer to the function that prints that type
 */
typedef struct spec
{
	char type;
	int (*f)(va_list);
} spec_t;

int _printf(const char *format, ...);
int handle_specifier(char type, va_list args);
int _putchar(char c);
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_int(va_list args);
#endif
