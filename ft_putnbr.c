#include "ft_printf.h"

int ft_putnbr(int n)
{
    long nb;
    int count;

    nb = n;
    count = 0;
    if(nb < 0)
    {
        count += ft_putchar('-');
        nb = -nb;
    }
    count += ft_putnbr_base(nb,"0123456789");
    return(count);
}