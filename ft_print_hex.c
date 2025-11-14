#include "ft_printf.h"

int	ft_print_hex(unsigned int n, char *base)
{
	char	*str;
	int		len;

	str = ft_itoa_base((unsigned long)n, base);
	if (!str)
		return (0);
	len = (int)ft_strlen(str);
	write(1, str, len);
	free(str);
	return (len);
}
