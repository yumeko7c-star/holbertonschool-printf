#include "main.h"

/**
 * print_char - Prints a single character to stdout
 * @args: Variadic argument list containing the char
 *
 * Return: Number of characters printed (1)
 */
int print_char(va_list args)
{
	char c = (char)va_arg(args, int);

	return (write(1, &c, 1));
}

/**
 * print_string - Prints a string or "(null)" if NULL to stdout
 * @args: Variadic argument list containing the string
 *
 * Return: Number of characters printed
 */
int print_string(va_list args)
{
	char *str = va_arg(args, char *);
	int count = 0;

	if (str == NULL)
		str = "(null)";

	while (str[count] != '\0')
	{
		write(1, &str[count], 1);
		count++;
	}

	return (count);
}
