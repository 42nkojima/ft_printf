/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_decimal.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkojima <nkojima@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 22:55:34 by nkojima           #+#    #+#             */
/*   Updated: 2025/05/30 23:06:10 by nkojima          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

int	ft_print_decimal(int n)
{
	int	count;

	if (n < 0)
	{
		if (ft_print_char('-') == -1)
			return (-1);
		count = ft_put_base(-(unsigned int)n, DECIMAL);
		if (count == -1)
			return (-1);
		return (count + 1);
	}
	return (ft_put_base((unsigned int)n, DECIMAL));
}
