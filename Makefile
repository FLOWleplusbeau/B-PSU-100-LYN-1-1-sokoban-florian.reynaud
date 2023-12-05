##
## EPITECH PROJECT, 2023
## B-CPE-110-LYN-1-1-bsorganized-florian.reynaud
## File description:
## Makefile
##

SRC	=	src/main.c	\
		src/game/do_event.c	\
		src/game/do_game.c	\
		src/game/game_loop.c	\
		src/game/get_player_pos.c	\
		src/game/move_player.c	\
		src/game/is_game_win.c	\
		src/game/is_game_loose.c	\
		src/game/restart_game.c	\
		src/map/get_map.c	\
		src/map/map_is_valid.c	\
		src/map/get_file_buff.c	\
		src/map/get_game_map.c	\
		src/map/get_base_map.c	\
		src/map/free_map.c	\

NAME = my_sokoban

LIB_SRC	= 	$(wildcard	lib/my/*.c)

LIB_OBJ	=	$(LIB_SRC:.c=.o)

LIB_NAME	=	libmy.a

LIB_FLAG	=	-L. -lmy -lncurses

all:	make_lib	compile

make_lib:	$(LIB_OBJ)
	ar	rc	$(LIB_NAME)	lib/my/*.o

compile:
	gcc -g3 -o $(NAME) $(SRC) $(LIB_FLAG)

clean:
	rm -f $(LIB_OBJ)

fclean: clean
	rm -f $(LIB_NAME) $(NAME)

re:	fclean	all
