/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** do_game
*/
#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <ncurses.h>

int do_game(char *map_path)
{
    game_t game;
    int rv = 0;

    game.map = get_map(map_path);
    if (! game.map.is_valid){
        free_map(&game.map);
        return 84;
    }
    get_player_pos(&game);
    rv = game_loop(&game);
    free_map(&game.map);
    return rv;
}
