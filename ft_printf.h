/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-oua <moel-oua@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 16:54:46 by moel-oua          #+#    #+#             */
/*   Updated: 2024/11/23 10:10:01 by moel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>

void	print_hex_recursive(size_t address, char *base, size_t *typed);
void	ft_putchar(char c);
void	ft_putstr(char *s);
void	ft_putnbr(int n);
size_t	ft_strlen(const char *s);
int		get_len_int(int n);
int		if_there_is_no_format(const char *format);
void	im_a_char(va_list *args, size_t *typed, size_t *i);
void	im_a_decimal(va_list *args, size_t *typed, size_t *i);
void	im_a_percentage(size_t *i, size_t *typed);
void	im_a_string(va_list *args, size_t *typed, size_t *i);
void	im_an_address(va_list *args, size_t *i, size_t *typed );
void	im_an_lower_hexadecimal(va_list *args, size_t *i, size_t *typed);
void	im_an_upper_hexadecimal(va_list *args, size_t *i, size_t *typed);
void	im_an_unsigned(va_list *args, size_t *i, size_t *typed );
int		ft_printf(const char *format, ...);
#endif