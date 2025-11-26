/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momahdam <momahdam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 21:51:44 by momahdam          #+#    #+#             */
/*   Updated: 2025/11/09 15:56:46 by momahdam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_specifier(const char c, va_list a)
{
	if (c == 'c')
		return (ft_putchar(va_arg(a, int)));
	if (c == 's')
		return (ft_putstr(va_arg(a, char *)));
	if (c == 'p')
		return (ft_printadd((unsigned long long)va_arg(a, void *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(a, int)));
	if (c == 'u')
		return (ft_utoa(va_arg(a, unsigned int)));
	if (c == 'x')
		return (ft_printhex(va_arg(a, unsigned int)));
	if (c == 'X')
		return (ft_printhex2(va_arg(a, unsigned int)));
	if (c == '%')
		return (ft_putchar('%'));
	else
		return (ft_putchar('%') + ft_putchar(c));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	size_t	i;
	int		total;
	va_list	arg;

	if (!s || write(1, "", 0) < 0)
		return (-1);
	va_start(arg, s);
	total = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			total += ft_specifier(s[i + 1], arg);
			i += 2;
		}
		else if (s[i] == '%' && !s[i + 1])
			return (total);
		else
			total += ft_putchar(s[i++]);
	}
	va_end(arg);
	return (total);
}
