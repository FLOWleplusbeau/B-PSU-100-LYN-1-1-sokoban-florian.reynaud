/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** map_is_valid
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static int has_forbidden_char_step(char c)
{
    switch (c){
    case '#':
    case ' ':
    case 'P':
    case 'O':
    case 'X':
        return 0;
    default:
        return 1;
    }
}

static int has_forbidden_char(char **game_map)
{
    int rv = 0;

    for (int i = 0; game_map[i] != NULL; i++){
        for (int j = 0; game_map[i][j] != '\0'; j++){
            rv += has_forbidden_char_step(game_map[i][j]);
        }
    }
    return rv;
}

static int is_player(char c)
{
    if (c == 'P')
        return 1;
    return 0;
}

static int is_box(char c)
{
    if (c == 'X')
        return 1;
    return 0;
}

static int is_point(char c)
{
    if (c == 'O')
        return 1;
    return 0;
}

static int has_not_one_player(char **game_map)
{
    int nb_player = 0;

    for (int i = 0; game_map[i] != NULL; i++){
        for (int j = 0; game_map[i][j] != '\0'; j++){
            nb_player += is_player(game_map[i][j]);
        }
    }
    if (nb_player == 1)
        return 0;
    return 1;
}

static int has_not_enough_boxes(char **game_map)
{
    int nb_box = 0;
    int nb_point = 0;

    for (int i = 0; game_map[i] != NULL; i++){
        for (int j = 0; game_map[i][j] != '\0'; j++){
            nb_box += is_box(game_map[i][j]);
            nb_point += is_point(game_map[i][j]);
        }
    }
    if (nb_box == 0 || nb_box != nb_point)
        return 1;
    return 0;
}

void map_is_valid(map_t *map)
{
    int rv = 0;

    rv += has_forbidden_char(map->game_map);
    rv += has_not_one_player(map->game_map);
    rv += has_not_enough_boxes(map->game_map);
    if (rv != 0)
        map->is_valid = 0;
}
