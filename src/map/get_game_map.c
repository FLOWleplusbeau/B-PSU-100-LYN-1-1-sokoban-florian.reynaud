/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** get_map
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static char **fill_map_spaces(int max_x, int max_y)
{
    char **map = malloc(sizeof(char *) * (max_y + 1));

    for (int i = 0; i < max_y; i++){
        map[i] = malloc(sizeof(char) * (max_x + 1));
        for (int j = 0; j < max_x; j++){
            map[i][j] = ' ';
        }
        map[i][max_x] = '\0';
    }
    map[max_y] = NULL;
    return map;
}

static void fill_map(char **map, char *buff)
{
    int x = 0;
    int y = 0;

    for (int i = 0; buff[i] != '\0'; i++){
        switch (buff[i]){
            case '\n':
                x = 0;
                y++;
                break;
            default:
                map[y][x] = buff[i];
                x++;
                break;
        }
    }
}

char **get_game_map(char *file_buff, int max_x, int max_y)
{
    char **map;

    map = fill_map_spaces(max_x, max_y);
    fill_map(map, file_buff);
    return map;
}
