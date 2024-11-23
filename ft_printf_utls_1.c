/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utls_1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-oua <moel-oua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 19:29:22 by moel-oua          #+#    #+#             */
/*   Updated: 2024/11/23 10:10:05 by moel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_hex_recursive(size_t address, char *base, size_t *typed)
{
	size_t	len;

	len = ft_strlen(base);
	if (address >= len)
		print_hex_recursive(address / len, base, typed);
	write(1, &base[address % len], 1);
	(*typed)++;
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *s)
{
	while (*s)
	{
		write(1, s, 1);
		s++;
	}
}

void	ft_putnbr(int n)
{
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
	{
		ft_putnbr(n / 10);
		ft_putchar((n % 10) + '0');
	}
	else
		ft_putchar(n + '0');
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	if (!s || *s == '\0')
		return (0);
	while (s[i])
	{
		i++;
	}
	return (i);
}
