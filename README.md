_printf

A custom implementation of the C printf function, written in C as a team project at Holberton School.

Prototype
c
int _printf(const char *format, ...);

Writes formatted output to stdout using write and returns the number of characters printed (excluding the null byte). Returns -1 if format is NULL or ends with a lone %.

Supported conversion specifiers
Specifier	Description
%c	Prints a character
%s	Prints a string ((null) if the string is NULL)
%d, %i	Prints a signed decimal integer
%%	Prints a percent sign

Unknown specifiers (for example %z) are printed as-is. Flags, field width, precision, and length modifiers are not supported.

Functions
Function	Description
_printf	Parses the format string and dispatches specifiers
print_char	Handles %c
print_string	Handles %s
print_number	Handles %d and %i (including INT_MIN)

All prototypes are in main.h.

Compilation
bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o _printf
Example
c
#include "main.h"

int main(void)
{
	_printf("Hello, %s! You are %d years old.\n", "World", 20);
	return (0);
}

Output:

Hello, World! You are 20 years old.
Authors
NAME : SARA ALQAHTANI , SHADEN ALOTAIBI
