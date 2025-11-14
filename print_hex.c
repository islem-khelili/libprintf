/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:00:10 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/14 19:18:27 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int print_hexadecimal(unsigned int n, char format)
{
	char	*base;
	char	*res;
	int		remainder;
	int		i;
	int 	num_char_printed;

	i = 0;
	num_char_printed = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	if (format == 'X')
		base = "0123456789ABCDEF";
	
	if (n == 0)
		return(print_char('0'));
	res = ft_calloc(9, 1);
	if (!res)
		return (-1);
	while (n > 0)
	{
		remainder = n % 16;
		res[i++] = base[remainder];
		n = n /16;
	}
	num_char_printed = i;
	while (i--)
		write(1, &res[i], 1);
	free(res);
	return(num_char_printed);
}
