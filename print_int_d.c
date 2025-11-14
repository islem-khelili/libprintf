/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int_d.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 18:52:14 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/14 21:16:12 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_int_d(int n)
{
	int		num_char_printed;

	num_char_printed = 0;
	ft_putnbr_fd(n, 1);
	num_char_printed += ft_strlen(ft_itoa(n));
	return (num_char_printed);
}


int	print_int_u(unsigned int n)
{
	int		num_char_printed;

	num_char_printed = 0;
	if (n >= 10)
	{
		num_char_printed += print_int_u(n / 10);
		if (num_char_printed == -1)
			return (-1);
	}
	if (print_char(('0' + n % 10)) == -1)
		return (-1);
	return (num_char_printed +1);
}
