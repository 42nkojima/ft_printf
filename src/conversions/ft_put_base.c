/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_base.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkojima <nkojima@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 23:00:58 by nkojima           #+#    #+#             */
/*   Updated: 2026/11/30 02:04:27 by nkojima          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

int	ft_put_base(unsigned long n, const char *base)
{
	int				count;
	unsigned long	base_len;

	base_len = 0;
	while (base[base_len])
		base_len++;
	count = 0;
	if (n >= base_len)
	{
		count = ft_put_base(n / base_len, base);
		if (count == -1)
			return (-1);
	}
	if (ft_print_char(base[n % base_len]) == -1)
		return (-1);
	return (count + 1);
}
