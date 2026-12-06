#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base)
{
    size_t base_len;
    int count;

    base_len = ft_strlen(base);
    count = 0;
    if(n >= base_len)
        count += ft_putnbr_base(n / base_len, base);
    count += ft_putchar(base[n % base_len]);
    return(count);
}