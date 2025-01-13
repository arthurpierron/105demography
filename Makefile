##
## EPITECH PROJECT, 2024
## makefile
## File description:
## makefile
##

SRC = demography.c \

OBJ = $(SRC:.c=.o)

NAME = 105demography

all:    $(NAME)

$(NAME): $(OBJ)
	gcc -o $(NAME) $(OBJ) -lm -g -Wextra -Wall

clean:
	rm -f *.o

fclean: clean
	rm -f 105demography

re:	fclean all
