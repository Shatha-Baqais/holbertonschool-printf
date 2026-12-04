#include "main.h"

/**
 * handle_specifier - calls the right print function for a specifier
 * @type: the character after %
 * @args: the list of arguments
 *
 * Return: number of characters printed
 */
int handle_specifier(char type, va_list args)
{
	spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i;

	for (i = 0; specs[i].type != '\0'; i++)
	{
		if (specs[i].type == type)
			return (specs[i].f(args));
	}
	_putchar('%');
	_putchar(type);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: character string with zero or more directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			count += handle_specifier(format[i], args);
		}
		else
			count += _putchar(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
