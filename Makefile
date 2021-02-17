##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	src/pushswap.c	\
		src/swap.c	\
		src/rotate.c	\
		src/reverse_rotate.c	\
		src/push.c	\
		src/calc.c

OBJ	=	$(SRC)

NAME = push_swap

$(NAME):	makelib
	gcc -o $(NAME) $(SRC) -I include/ -L lib/my/ -lmy -g


all:	makelib

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean $(NAME)
