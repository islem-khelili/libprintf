/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:54:35 by iskhelil          #+#    #+#             */
/*   Updated: 2025/11/14 21:11:53 by iskhelil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
#define LIBFTPRINTF_H

# include "/home/iskhelil/projects/libftprintf/ft_printf/ft_libft/libft.h"
# include <unistd.h>
# include <stdarg.h>
# include <stdint.h>


int	ft_printf(const char *, ...);
int	check_flag(va_list arg, char str);
int	print_char(char c);
int	print_str(const char	*str);
int	print_pointer(uintptr_t pointer);
int	print_int_d(int n);
int	print_int_u(unsigned int n);
int	print_hexadecimal(unsigned int n, char format);



#endif