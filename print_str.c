/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:53:20 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/12 17:07:33 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(char c)
{
	return (write(1, &c, 1));
}

int	print_str(const char	*str)
{
	int		num_char_printed;

	if(!str)
		return (write(1, "(null)", 6));
	num_char_printed = 0;
	while(*str)
	{
		num_char_printed += write(1, str, 1);
		str++;
	}
	return (num_char_printed);
}
