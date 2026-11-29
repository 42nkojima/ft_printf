/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkojima <nkojima@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 17:33:34 by nkojima           #+#    #+#             */
/*   Updated: 2026/11/30 01:56:03 by nkojima          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_handle_format(char format, va_list *args)
{
	if (format == 'c')
		return (ft_print_char(va_arg(*args, int)));
	else if (format == 's')
		return (ft_print_string(va_arg(*args, char *)));
	else if (format == 'p')
		return (ft_print_pointer(va_arg(*args, void *)));
	else if (format == 'd')
		return (ft_print_decimal(va_arg(*args, int)));
	else if (format == 'i')
		return (ft_print_integer(va_arg(*args, int)));
	else if (format == 'u')
		return (ft_print_unsigned(va_arg(*args, unsigned int)));
	else if (format == 'x')
		return (ft_print_hex_lower(va_arg(*args, unsigned int)));
	else if (format == 'X')
		return (ft_print_hex_upper(va_arg(*args, unsigned int)));
	else if (format == '%')
		return (ft_print_percent());
	return (ft_print_char(format));
}

int	ft_printf(const char *format, ...)
{
	int		count;
	int		ret;
	va_list	args;

	if (format == NULL)
		return (-1);
	count = 0;
	ret = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1))
			ret = ft_handle_format(*++format, &args);
		else
			ret = ft_print_char(*format);
		if (ret == -1)
			break ;
		count += ret;
		format++;
	}
	va_end(args);
	if (ret == -1)
		return (-1);
	return (count);
}
