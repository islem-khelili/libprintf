/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:43:07 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/14 21:16:47 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	check_flag(va_list arg, char str)
{
	int	num_char_printed;

	num_char_printed = 0;
	if (str == 'c')
		num_char_printed += print_char(va_arg(arg, int));
	if (str == 's')
		num_char_printed += print_str(va_arg(arg, char *));
	if (str == 'p')
		num_char_printed += print_pointer(va_arg(arg, uintptr_t));
	if (str == 'd' || str == 'i')
		num_char_printed += print_int_d(va_arg(arg, int));
	if (str == 'u')
		num_char_printed += print_int_u(va_arg(arg, unsigned int));
	if (str == 'x' || str == 'X')
		num_char_printed += print_hexadecimal(va_arg(arg, unsigned int), str);
	if (str == '%')
		num_char_printed += write(1, "%", 1);
	return (num_char_printed);
}
