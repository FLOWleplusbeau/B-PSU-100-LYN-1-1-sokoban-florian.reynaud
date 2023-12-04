/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** is_game_win
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static int is_square_not_good(game_t *game, int x, int y)
{
    if (game->map.game_map[y][x] == 'X' && game->map.base_map[y][x] != 'O'){
        return 1;
    }
    return 0;
}

int is_game_win(game_t *game)
{
    int square_not_good = 0;

    for (int y = 0; game->map.game_map[y] != NULL; y++){
        for (int x = 0;game->map.game_map[y][x] != '\0'; x++){
            square_not_good += is_square_not_good(game, x, y);
        }
    }
    if (square_not_good == 0)
        return 1;
    return 0;
}
