/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momahdam <momahdam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 21:52:12 by momahdam          #+#    #+#             */
/*   Updated: 2025/11/07 13:32:06 by momahdam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int		ft_printf(const char *s, ...);

int		ft_putchar(char c);

int		ft_strlen(const char *str);

int		ft_putstr(char *s);

int		ft_putnbr(int n);

size_t	ft_strlcpy(char *dest, const char *src, size_t size);

int		ft_intsize(long n1);

int		ft_utoa(unsigned int n);

int		ft_printhex(unsigned int n);

int		ft_printhex2(unsigned int n);

int		ft_printadd(unsigned long long ptr);

#endif
