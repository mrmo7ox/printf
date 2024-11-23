/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-oua <moel-oua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 16:55:53 by moel-oua          #+#    #+#             */
/*   Updated: 2024/11/23 10:12:17 by moel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	hanlder(const char *format, size_t *i, size_t *typed, va_list *args)
{
	if (format[*i] == '%' && format[*i + 1] == '%')
		im_a_percentage(i, typed);
	else if (format[*i] == '%' && format[*i + 1] == 's')
		im_a_string(args, typed, i);
	else if (format[*i] == '%' && format[*i + 1] == 'c')
		im_a_char(args, typed, i);
	else if (format[*i] == '%' && format[*i + 1] == 'd')
		im_a_decimal(args, typed, i);
	else if (format[*i] == '%' && format[*i + 1] == 'i')
		im_a_decimal(args, typed, i);
	else if (format[*i] == '%' && format[*i + 1] == 'p')
		im_an_address(args, i, typed);
	else if (format[*i] == '%' && format[*i + 1] == 'u')
		im_an_unsigned(args, i, typed);
	else if (format[*i] == '%' && format[*i + 1] == 'x')
		im_an_lower_hexadecimal(args, i, typed);
	else if (format[*i] == '%' && format[*i + 1] == 'X')
		im_an_upper_hexadecimal(args, i, typed);
	else
		(*i)++;
}

void	f_string(const char *format, size_t *i, size_t *typed)
{
	write(1, &format[*i], 1);
	(*i)++;
	(*typed)++;
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	i;
	size_t	typed;
	size_t	len;

	if (format == NULL)
		return (-1);
	len = ft_strlen(format);
	va_start (args, format);
	if (write(1, NULL, 0) == -1)
		return (-1);
	i = 0;
	typed = 0;
	while (i < len)
	{
		if (format[i] != '%')
			f_string(format, &i, &typed);
		else
			hanlder(format, &i, &typed, &args);
	}
	va_end(args);
	return (typed);
}
