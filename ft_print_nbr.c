#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	char	*str;
	int		len;

	str = ft_itoa(n);
	if (!str)
		return (0);
	len = (int)ft_strlen(str);
	write(1, str, len);
	free(str);
	return (len);
}
