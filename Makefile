# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: iskhelil <iskhelil@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/09 19:07:23 by iskhelil          #+#    #+#              #
#    Updated: 2025/11/12 16:53:28 by iskhelil         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = libftprintf.a

# Directories
LIBFT_DIR   = ft_libft
LIBFT       = $(LIBFT_DIR)/libft.a

# Files
SRC         = ft_printf.c \
              print_str.c \
              print_int_d.c \
              print_pointer.c \
              print_hex.c \
              check_flag.c

OBJ         = $(SRC:.c=.o)

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
AR          = ar rcs
RM          = rm -f

# **************************************************************************** #
#                                   RULES                                      #
# **************************************************************************** #

all: $(NAME)

$(NAME): $(OBJ)
	@make -C $(LIBFT_DIR)
	@cp $(LIBFT) .
	@mv libft.a $(NAME)
	@$(AR) $(NAME) $(OBJ)
	@echo "✅ $(NAME) created successfully!"

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJ)
	@make -C $(LIBFT_DIR) clean

fclean: clean
	@$(RM) $(NAME)
	@make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
