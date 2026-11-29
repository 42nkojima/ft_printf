# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nkojima <nkojima@student.42tokyo.jp>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/01 14:16:20 by nkojima           #+#    #+#              #
#    Updated: 2025/06/01 16:26:02 by nkojima          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME     = libftprintf.a
CC       = cc
CFLAGS   = -Wall -Wextra -Werror
INCLUDES = -I include -I src/libft/include

SRCS     = src/ft_printf.c \
           src/ft_utils.c \
           src/conversions/ft_print_char.c \
           src/conversions/ft_print_decimal.c \
           src/conversions/ft_print_pointer.c \
           src/conversions/ft_print_string.c \
           src/libft/ft_strlen.c
OBJS     = $(SRCS:.c=.o)
DEPS     = $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) rcs $@ $^

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

test: $(NAME)
	$(CC) $(CFLAGS) $(INCLUDES) main.c -L. -lftprintf -o test_printf
	./test_printf

clean:
	$(RM) $(OBJS) $(DEPS) test_printf

fclean: clean
	$(RM) $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re test
