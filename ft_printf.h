#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include "./libft/libft.h"


int		ft_printf(const char *format, ...);


char	*ft_itoa_base(unsigned long n, char *base);


int		ft_print_str(char *s);
int		ft_print_ptr(void *ptr);
int		ft_print_percent(void);
int		ft_print_nbr(int n);
int		ft_print_hex(unsigned int n, char *base);
int		ft_print_char(int c);
int		ft_print_unsigned(unsigned int n);

#endif
