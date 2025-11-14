#include "ft_printf.h"

int	ft_print_ptr(void *ptr)
{
	char			*str;
	unsigned long	addr;
	int				len;

	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	addr = (unsigned long)ptr;
	str = ft_itoa_base(addr, "0123456789abcdef");
	if (!str)
		return (0);
	write(1, "0x", 2);
	write(1, str, (int)ft_strlen(str));
	len = 2 + (int)ft_strlen(str);
	free(str);
	return (len);
}
