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
INCLUDES = -I include -I src

SRCS     = src/ft_printf.c \
           src/conversions/ft_print_char.c \
           src/conversions/ft_print_decimal.c \
           src/conversions/ft_print_pointer.c \
           src/conversions/ft_print_string.c \
           src/conversions/ft_put_base.c
OBJDIR   = objs
OBJS     = $(SRCS:src/%.c=$(OBJDIR)/%.o)
DEPS     = $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) rcs $@ $^

$(OBJDIR)/%.o: src/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

test: $(NAME)
	$(CC) $(CFLAGS) $(INCLUDES) main.c -L. -lftprintf -o test_printf
	./test_printf

clean:
	$(RM) -r $(OBJDIR) test_printf

fclean: clean
	$(RM) $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re test
