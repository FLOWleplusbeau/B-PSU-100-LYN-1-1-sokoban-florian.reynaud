/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** get_map
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static int get_max_x(char *file_buff)
{
    int x = 0;
    int max_x = x;

    for (int i = 0; file_buff[i] != '\0'; i++){
        if (file_buff[i] == '\n')
            x = 0;
        else
            x++;
        if (max_x < x)
            max_x = x;
    }
    return max_x;
}

static int get_max_y(char *file_buff)
{
    int max_y = 0;

    for (int i = 0; file_buff[i] != '\0'; i++){
        if (file_buff[i] == '\n')
            max_y++;
    }
    return max_y;
}

map_t get_map(char *map_path)
{
    map_t map;
    char *file_buff;

    map.is_valid = 1;
    file_buff = get_file_buff(map_path);
    if (file_buff[0] == '\0')
        map.is_valid = 0;
    map.max_x = get_max_x(file_buff);
    map.max_y = get_max_y(file_buff);
    map.game_map = get_game_map(file_buff, map.max_x, map.max_y);
    map.start_map = get_game_map(file_buff, map.max_x, map.max_y);
    map.base_map = get_base_map(map.game_map, map.max_x, map.max_y);
    map_is_valid(&map);
    free(file_buff);
    return map;
}
