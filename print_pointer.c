/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 17:06:36 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/14 20:52:04 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hex_ulong(unsigned long long n)
{
	char	*base = "0123456789abcdef";
	char	buffer[16];
	int		i;
	int		num_char_printed;

	i = 0;
	if (n == 0)
		return (print_char('0'));
	while (n > 0)
	{
		buffer[i++] = base[n % 16];
		n = n / 16;
	}
	num_char_printed = i;
	while (i--)
		print_char(buffer[i]);
	return (num_char_printed);
	
}
int print_pointer(uintptr_t pointer)
{
	int	num_char_printed;

	num_char_printed = 0;
	if (pointer == 0)
		return (write(1, "(nil)", 5));
	else
	{
		num_char_printed += print_str("0x");
		num_char_printed += print_hex_ulong(pointer);
	}
	return (num_char_printed);
}
