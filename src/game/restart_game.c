/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** restart_game
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static char **copy_map(map_t map)
{
    char **new_map = malloc(sizeof(char *) * (map.max_y + 1));

    for (int i = 0; i < map.max_y; i++){
        new_map[i] = malloc(sizeof(char) * (map.max_x + 1));
        for (int j = 0; j < map.max_x; j++){
            new_map[i][j] = map.start_map[i][j];
        }
        new_map[i][map.max_x] = '\0';
    }
    new_map[map.max_y] = NULL;
    return new_map;
}

void restart_game(game_t *game)
{
    free_game_map(game->map.game_map);
    game->map.game_map = copy_map(game->map);
    get_player_pos(game);
}
