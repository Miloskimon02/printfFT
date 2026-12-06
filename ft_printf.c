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
	else if ()
	else if (c == '%')
		return(ft_putchar('%'));
	else 
	return(0);
}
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