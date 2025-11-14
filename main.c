#include "ft_printf.h"
#include <stdio.h>

void	test_char(void)
{
	char c = 'A';
	printf("\n===== TEST %%c =====\n");
	printf("printf   : [%c]\n", c);
	ft_printf("ft_printf: [%c]\n", c);
}

void	test_string(void)
{
	char *s1 = "Hello 42!";
	char *s2 = NULL;

	printf("\n===== TEST %%s =====\n");
	printf("printf   : [%s]\n", s1);
	ft_printf("ft_printf: [%s]\n", s1);

	printf("printf   : [%s]\n", s2);
	ft_printf("ft_printf: [%s]\n", s2);
}

void	test_pointer(void)
{
	int a = 123;
	int *ptr = &a;
	void *null_ptr = NULL;

	printf("\n===== TEST %%p =====\n");
	printf("printf   : [%p]\n", ptr);
	ft_printf("ft_printf: [%p]\n", ptr);

	printf("printf   : [%p]\n", null_ptr);
	ft_printf("ft_printf: [%p]\n", null_ptr);
}

void	test_decimal(void)
{
	printf("\n===== TEST %%d / %%i =====\n");
	printf("printf   : [%d]\n", 42);
	ft_printf("ft_printf: [%d]\n", 42);

	printf("printf   : [%i]\n", -42);
	ft_printf("ft_printf: [%i]\n", -42);

	printf("printf   : [%d]\n", 2147483647);
	ft_printf("ft_printf: [%d]\n", 2147483647);

	printf("printf   : [%d]\n", -2147483648);
	ft_printf("ft_printf: [%d]\n", -2147483648);
}

void	test_unsigned(void)
{
	printf("\n===== TEST %%u =====\n");
	printf("printf   : [%u]\n", 0);
	ft_printf("ft_printf: [%u]\n", 0);

	printf("printf   : [%u]\n", 4294967295u);
	ft_printf("ft_printf: [%u]\n", 4294967295u);
}

void	test_hex(void)
{
	printf("\n===== TEST %%x / %%X =====\n");
	printf("printf   : [%x]\n", 3735928559u);
	ft_printf("ft_printf: [%x]\n", 3735928559u);

	printf("printf   : [%X]\n", 3735928559u);
	ft_printf("ft_printf: [%X]\n", 3735928559u);
}

void	test_percent(void)
{
	printf("\n===== TEST %%%% =====\n");
	printf("printf   : [%%]\n");
	ft_printf("ft_printf: [%%]\n");
}

void	test_invalid(void)
{
	printf("\n===== TEST SPECIFIERS INVALIDES =====\n");
	printf("printf   : [%q]\n");
	ft_printf("ft_printf: [%q]\n");

	printf("printf   : [%0]\n");
	ft_printf("ft_printf: [%0]\n");

	printf("printf   : [% ]\n");
	ft_printf("ft_printf: [% ]\n");

	printf("printf   : [end%]\n");
	ft_printf("ft_printf: [end%]\n");
}

int main(void)
{
	test_char();
	test_string();
	test_pointer();
	test_decimal();
	test_unsigned();
	test_hex();
	test_percent();
	test_invalid();

	return (0);
}
