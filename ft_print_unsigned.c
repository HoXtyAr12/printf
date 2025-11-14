#include "ft_printf.h"

static int	ft_put_unsigned(unsigned int n)
{
	char	c;
	int		count;

	count = 0;
	if (n >= 10)
		count += ft_put_unsigned(n / 10);
	c = '0' + (n % 10);
	count += write(1, &c, 1);
	return (count);
}

int	ft_print_unsigned(unsigned int n)
{
	return (ft_put_unsigned(n));
}

