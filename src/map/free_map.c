/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** free_map
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

void free_game_map(char **map)
{
    for (int i = 0; map[i] != NULL; i++){
        free(map[i]);
    }
    free(map);
}

void free_map(map_t *map)
{
    free_game_map(map->game_map);
    free_game_map(map->start_map);
    free_game_map(map->base_map);
}
