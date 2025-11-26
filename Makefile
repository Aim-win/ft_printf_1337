# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: momahdam <momahdam@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/29 21:53:02 by momahdam          #+#    #+#              #
#    Updated: 2025/11/07 13:35:16 by momahdam         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
RM = rm -fr
HEADER = ft_printf.h
NAME = libftprintf.a
FLAGS = -Wall -Wextra -Werror

SRC = ft_hexa.c \
	ft_printf.c \
	ft_utoa.c \
	ft_libft.c

OBJ = $(SRC:.c=.o)

%.o: %.c $(HEADER)
	$(CC) $(FLAGS) -c $<
	ar rcs $(NAME) $@

all : $(NAME)
$(NAME) : $(OBJ)

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : fclean all
.PHONY : clean