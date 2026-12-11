##
## EPITECH PROJECT, 2026
## organized
## File description:
## lib my
##

NAME	=	libmy.a
CC	=	gcc

SRC	=	my_getnbr.c		\
		my_strcmp.c		\
		my_strlen.c		\
		my_putstr.c		\
		my_put_nbr.c	\
		my_strdup.c		\

OBJ	=	$(SRC:.c=.o)

CPPFLAGS	+=	-I../../include
CFLAGS		+=	-Wall -Wextra

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
