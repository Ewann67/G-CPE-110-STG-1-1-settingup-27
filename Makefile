##
## EPITECH PROJECT, 2025
## day12
## File description:
## day12
##

SRC	=	src/main.c	\
		src/setting_up.c	\
		src/validator.c	\
		src/converter.c	\
		src/file_reader.c	\
		src/utils.c	\
		src/setting_up_gene.c	\

OBJ	=	main.o	\
		setting_up.o	\
		validator.o	\
		converter.o	\
		file_reader.o	\
		utils.o	\
		setting_up_gene.o	\

NAME	=	setting_up

all: library $(OBJ)
	epiclang -o $(NAME) $(OBJ) lib/my/libmy.a -g

library:
	$(MAKE) -C lib/my/ all

$(OBJ): $(SRC)
	epiclang -c $(SRC)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C lib/my/ fclean

re: fclean all
