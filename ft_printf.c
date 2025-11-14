#include "ft_printf.h"

static int	ft_is_valid_spec(char c)
{
	if (c == 'c' || c == 's' || c == 'd' || c == 'i'
		|| c == 'u' || c == 'x' || c == 'X'
		|| c == 'p' || c == '%')
		return (1);
	return (0);
}

static int	ft_dispatch(char spec, va_list *args)
{
	if (spec == 's')
		return (ft_print_str(va_arg(*args, char *)));
	if (spec == 'c')
		return (ft_print_char(va_arg(*args, int)));
	if (spec == 'd' || spec == 'i')
		return (ft_print_nbr(va_arg(*args, int)));
	if (spec == 'u')
		return (ft_print_unsigned(va_arg(*args, unsigned int)));
	if (spec == 'x')
		return (ft_print_hex(va_arg(*args, unsigned int),
				"0123456789abcdef"));
	if (spec == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int),
				"0123456789ABCDEF"));
	if (spec == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	return (ft_print_percent());
}

static int	ft_handle_percent(const char *format, int *i, va_list *args)
{
	int	count;

	count = 0;
	(*i)++;
	if (format[*i] && ft_is_valid_spec(format[*i]))
		count += ft_dispatch(format[*i], args);
	else if (format[*i])
	{
		count += write(1, "%", 1);
		count += write(1, &format[*i], 1);
	}
	else
		count += write(1, "%", 1);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!format)
		return (0);
	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
			count += ft_handle_percent(format, &i, &args);
		else
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}
