##
## EPITECH PROJECT, 2021
## stumper
## File description:
## Makefile
##

NAME	=	hangman

SRC	=	src/main.c \
		src/parsing.c \
		src/game.c \
		src/file_to_string.c \
		src/get_random.c \
		src/my_str_to_word_array.c \
		src/my_str_isnum.c

OBJ	=	$(SRC:.c=.o)

CFLAGS	=	-I ./include/

$(NAME):	$(OBJ)
			gcc $(OBJ) -o $(NAME) -g3

all:	$(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all
