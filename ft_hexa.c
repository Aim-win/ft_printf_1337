/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momahdam <momahdam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 21:51:54 by momahdam          #+#    #+#             */
/*   Updated: 2025/11/08 22:03:52 by momahdam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printhex(unsigned int n)
{
	int		len;
	char	base16[17];

	len = 0;
	ft_strlcpy(base16, "0123456789abcdef", 17);
	if (n >= 16)
		len += ft_printhex(n / 16);
	len += ft_putchar(base16[n % 16]);
	return (len);
}

int	ft_printhex2(unsigned int n)
{
	int		len;
	char	base16[17];

	len = 0;
	ft_strlcpy(base16, "0123456789ABCDEF", 17);
	if (n >= 16)
		len += ft_printhex2(n / 16);
	len += ft_putchar(base16[n % 16]);
	return (len);
}

int	ft_ptrsize(unsigned long long ptr)
{
	int	len;

	len = 0;
	while (ptr != 0)
	{
		len++;
		ptr = ptr / 16;
	}
	return (len);
}

int	ft_ptr(unsigned long long ptr)
{
	int	len;

	len = ft_ptrsize(ptr);
	if (ptr >= 16)
	{
		ft_ptr(ptr / 16);
		ft_ptr(ptr % 16);
	}
	else
	{
		if (ptr <= 9)
			ft_putchar(ptr + '0');
		else
			ft_putchar(ptr - 10 + 'a');
	}
	return (len);
}

int	ft_printadd(unsigned long long ptr)
{
	int	len;

	len = 0;
	if (ptr == 0)
		return (ft_putstr("(nil)"));
	len += ft_putstr("0x");
	len += ft_ptr(ptr);
	return (len);
}
