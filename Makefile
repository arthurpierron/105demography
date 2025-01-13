##
## EPITECH PROJECT, 2024
## makefile
## File description:
## makefile
##

SRC = demography.c \
	  my_str_to_word_array.c \
	  my_strlen.c \
	  my_strncpy.c \
	  my_strcmp.c \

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
