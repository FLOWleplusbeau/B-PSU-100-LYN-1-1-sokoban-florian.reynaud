/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** get_player_pos
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static void get_player_pos_step(game_t *game, int y, int x)
{
    if (game->map.game_map[y][x] == 'P'){
        game->player.x = x;
        game->player.y = y;
    }
}

void get_player_pos(game_t *game)
{
    game->player.x = 1;
    game->player.y = 1;
    for (int y = 0; game->map.game_map[y] != NULL; y++){
        for (int x = 0; game->map.game_map[y][x] != '\0'; x++){
            get_player_pos_step(game, y, x);
        }
    }
}
