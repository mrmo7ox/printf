/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utls_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-oua <moel-oua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 19:32:41 by moel-oua          #+#    #+#             */
/*   Updated: 2024/11/23 09:46:44 by moel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	get_len_int(int n)
{
	int		i;

	i = 0;
	if (n <= 0)
	{
		i += 1;
	}
	while (n)
	{
		n /= 10;
		i++;
	}
	return (i);
}

int	if_there_is_no_format(const char *format)
{
	while (*format != '\0' )
	{
		if (*format == '%')
			return (69);
		format++;
	}
	return (0);
}

void	im_a_char(va_list *args, size_t *typed, size_t *i)
{
	char	character;

	character = va_arg(*args, int);
	(*typed)++;
	ft_putchar(character);
	*i += 2;
}

void	im_a_decimal(va_list *args, size_t *typed, size_t *i)
{
	int	decimal;

	decimal = va_arg(*args, int);
	*typed += get_len_int(decimal);
	ft_putnbr(decimal);
	*i += 2;
}

void	im_a_percentage(size_t *i, size_t *typed)
{
	ft_putchar('%');
	(*typed)++;
	*i += 2;
}
