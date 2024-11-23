/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utls_3.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-oua <moel-oua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 19:33:02 by moel-oua          #+#    #+#             */
/*   Updated: 2024/11/23 10:09:46 by moel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	im_a_string(va_list *args, size_t *typed, size_t *i)
{
	char	*string;

	string = va_arg(*args, char *);
	if (string)
	{
		*typed += ft_strlen(string);
		ft_putstr(string);
		*i += 2;
	}
	else
	{
		*typed += 6;
		write(1, "(null)", 6);
		*i += 2;
	}
}

void	im_an_address(va_list *args, size_t *i, size_t *typed)
{
	void	*ptr;
	size_t	address;
	char	*base;

	ptr = va_arg(*args, void *);
	address = (size_t)ptr;
	base = "0123456789abcdef";
	ft_putstr("0x");
	(*typed) += 2;
	if (address == 0)
	{
		write(1, "0", 1);
		(*typed)++;
	}
	else
		print_hex_recursive(address, base, typed);
	(*i) += 2;
}

void	im_an_lower_hexadecimal(va_list *args, size_t *i, size_t *typed)
{
	unsigned int	num;

	num = va_arg(*args, unsigned int);
	(*i) += 2;
	print_hex_recursive(num, "0123456789abcdef", typed);
}

void	im_an_upper_hexadecimal(va_list *args, size_t *i, size_t *typed)
{
	unsigned int	num;

	num = va_arg(*args, unsigned int);
	(*i) += 2;
	print_hex_recursive(num, "0123456789ABCDEF", typed);
}

void	im_an_unsigned(va_list *args, size_t *i, size_t *typed )
{
	unsigned int	integer;
	char			*base;

	base = "0123456789";
	integer = va_arg(*args, unsigned int);
	if (integer == 0)
	{
		write(1, "0", 1);
		(*typed)++;
	}
	else
		print_hex_recursive(integer, base, typed);
	(*i) += 2;
}
