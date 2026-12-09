#include "main.h"

/**
 * handle_specifier - Handles conversion specifiers after '%'
 * @spec: The specifier character
 * @args: Variadic argument list
 *
 * Return: Number of characters printed, or -1 on invalid trailing '%'
 */
static int handle_specifier(char spec, va_list args)
{
	char percent = '%';

	if (spec == 'c')
		return (print_char(args));
	if (spec == 's')
		return (print_string(args));
	if (spec == 'd' || spec == 'i')
		return (print_number(args));
	if (spec == '%')
		return (write(1, &percent, 1));

	write(1, &percent, 1);
	write(1, &spec, 1);
	return (2);
}

/**
 * _printf - Produces output according to a format string
 * @format: Format string containing directives
 *
 * Return: Number of characters printed, or -1 if format is NULL
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, printed = 0, added;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			added = handle_specifier(format[i + 1], args);
			if (added < 0)
			{
				va_end(args);
				return (-1);
			}
			printed += added;
			i += 2;
		}
		else
		{
			write(1, &format[i], 1);
			printed++;
			i++;
		}
	}
	va_end(args);
	return (printed);
}
