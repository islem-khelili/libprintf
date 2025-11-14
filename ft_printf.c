/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:53:58 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/12 16:30:16 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, ...)
{
	int		num_char_printed;
	int		i;
	va_list	arg;

	if (!str)
		num_char_printed = 0;
	va_start(arg, str);
	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			num_char_printed += check_flag(arg, str[i +1]);
			i++;
		}
		else
			num_char_printed += print_char(str[i]);
		i++;
	}
	return (num_char_printed);
}
