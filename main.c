/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkojima <nkojima@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 17:37:17 by nkojima           #+#    #+#             */
/*   Updated: 2026/11/29 17:19:03 by nkojima          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <unistd.h>

/*
 * write が失敗したときの printf と ft_printf の戻り値を比べる。
 * どちらも -1 になれば OK。
 *
 * setvbuf: stdout のバッファリングを無効にする (_IONBF)。
 *   これがないと printf はバッファに溜めるだけで write せず、
 *   失敗に気づかないまま文字数を返してしまう。
 * close: fd 1 を閉じて write を必ず失敗させる。
 * 結果は閉じていない stderr に出す。
 */
int	main(void)
{
	int	og_ret;
	int	ft_ret;

	setvbuf(stdout, NULL, _IONBF, 0);
	close(STDOUT_FILENO);
	og_ret = printf("Hello\n");
	ft_ret = ft_printf("Hello\n");
	fprintf(stderr, "printf    : %d\n", og_ret);
	fprintf(stderr, "ft_printf : %d\n", ft_ret);
	return (0);
}
