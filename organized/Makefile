##
## EPITECH PROJECT, 2026
## organized
## File description:
## organized
##

NAME	=	organized
CC	=	gcc

SRC	=	main.c				\
		src/add.c			\
		src/del.c			\
		src/disp.c			\
		src/sort.c			\

OBJ	=	$(SRC:.c=.o)

CPPFLAGS	+=	-Iinclude
CFLAGS		+=	-Wall -Wextra
LDFLAGS		+=	-Llib/my -L.
LDLIBS		+=	-lmy -lshell

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C lib/my
	$(CC) $(LDFLAGS) -o $@ $(OBJ) $(LDLIBS)

$(OBJ): include/organized.h include/my.h include/shell.h

clean:
	rm -f $(OBJ)
	$(MAKE) -C lib/my clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C lib/my fclean

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
