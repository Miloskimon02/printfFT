/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:22:24 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/03 17:52:30 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int convert(va_list point, char c)
{
	if(c == 'c')
		return(ft_putchar(va_arg(point, int)));
	else if(c == 's')
		return(ft_putstr(va_arg(point, char *)));
	else if(c == 'i'|| c == 'd') 
		return(ft_putnbr(va_arg(point, int)));
	else if (c == 'u')
		return(ft_putnbr_base(va_arg(point, unsigned int), "0123456789"));
	else if (c == 'x')
		return(ft_putnbr_base(va_arg(point, unsigned int), "0123456789abcdef"));
	else if (c == 'X')
		return(ft_putnbr_base(va_arg(point, unsigned int), "0123456789ABCDEF"));
	else if (c == 'p')
		return(ft_putptr(va_arg(point, void *)));
	else if (c == '%')
		return(ft_putchar('%'));
	else 
	return(0);
}
# include <stdio.h>
int	ft_printf(const char *format, ...)
{
	va_list point;
	int i;
	int count;
	
	i = 0;
	count = 0;
	if(!format)
		return(-1);
	va_start(point, format);
	while (format[i])
	{
		if(format[i] != '%')
		{
			write(1, &format[i], 1);
			count++;
		}
		else if(format[i + 1])
		{
			count += convert(point, format[i + 1]);
			i++;
		}
		i++;
	}
	va_end(point);
	return(count);
}
/*
int main()
{
	ft_printf("%p\n", "lucas1");
	printf("%p\n", "lucas");
}
*/