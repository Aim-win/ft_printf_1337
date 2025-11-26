/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momahdam <momahdam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 21:51:41 by momahdam          #+#    #+#             */
/*   Updated: 2025/11/09 15:45:13 by momahdam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_intsize(long n1)
{
	int	len;

	len = 1;
	if (n1 < 0)
	{
		n1 = -n1;
		len++;
	}
	while (n1 / 10 > 0)
	{
		len++;
		n1 /= 10;
	}
	return (len);
}

int	ft_utoa(unsigned int n)
{
	char	*str;
	int		len;
	int		nbr_len;

	len = ft_intsize(n);
	nbr_len = len;
	str = (char *)malloc((len + 1) * sizeof(char));
	if (!str)
		return (0);
	if (n == 0)
		str[0] = '0';
	str[len] = '\0';
	while (n > 0)
	{
		str[--len] = (n % 10) + 48;
		n /= 10;
	}
	ft_putstr(str);
	free(str);
	return (nbr_len);
}
