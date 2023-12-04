/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** get_base_map
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static void get_base_map_step(char **base_map, int i, int j, char c)
{
    switch (c){
    case '#':
        base_map[i][j] = c;
        break;
    case 'O':
        base_map[i][j] = c;
        break;
    default:
        base_map[i][j] = ' ';
        break;
    }
}

char **get_base_map(char **game_map, int max_x, int max_y)
{
    char **base_map = malloc(sizeof(char *) * (max_y + 1));

    for (int i = 0; i < max_y; i++){
        base_map[i] = malloc(sizeof(char) * (max_x + 1));
        for (int j = 0; j < max_x; j++){
            get_base_map_step(base_map, i, j, game_map[i][j]);
        }
        base_map[i][max_x] = '\0';
    }
    base_map[max_y] = NULL;
    return base_map;
}
