/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkojima <nkojima@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 22:44:46 by nkojima           #+#    #+#             */
/*   Updated: 2025/05/30 23:05:33 by nkojima          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

int	ft_print_pointer(void *ptr)
{
	int	count;

	if (!ptr)
		return (ft_print_string("(nil)"));
	if (ft_print_string("0x") == -1)
		return (-1);
	count = ft_put_base((unsigned long)ptr, HEX_LOWER);
	if (count == -1)
		return (-1);
	return (count + 2);
}
