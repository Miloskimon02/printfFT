/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:22:45 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/03 17:43:44 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>


int	ft_printf(const char *format, ...);
int ft_putchar(int c);
int	ft_putnbr_base(unsigned long n, char *base);
int ft_putnbr(int n);
int ft_putstr(char *s);
int	ft_putptr(void *ptr);
size_t	ft_strlen(const char *s);

#endif