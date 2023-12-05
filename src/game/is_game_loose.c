/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** is_game_loose
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

static int is_box_in_corner(game_t *game, coord_t box, int x, int y)
{
    coord_t corner1;
    coord_t corner2;

    corner1.x = box.x + x;
    corner1.y = box.y;
    corner2.x = box.x;
    corner2.y = box.y + y;
    if (corner1.x < 0 || corner1.x > game->map.max_x ||
        corner2.y < 0 || corner2.y > game->map.max_y){
            return 1;
    }
    if (game->map.game_map[corner1.y][corner1.x] == '#' &&
        game->map.game_map[corner2.y][corner2.x] == '#'){
            return 1;
    }
    return 0;
}

static int is_box_not_good(game_t *game, int x, int y)
{
    int rv = 0;
    coord_t box;

    if (game->map.game_map[y][x] == 'X' && game->map.base_map[y][x] != 'O'){
        box.x = x;
        box.y = y;
        rv += is_box_in_corner(game, box, -1, 1);
        rv += is_box_in_corner(game, box, -1, -1);
        rv += is_box_in_corner(game, box, 1, 1);
        rv += is_box_in_corner(game, box, 1, -1);
    }
    return rv;
}

int is_game_loose(game_t *game)
{
    int square_not_good = 0;

    for (int y = 0; game->map.game_map[y] != NULL; y++){
        for (int x = 0;game->map.game_map[y][x] != '\0'; x++){
            square_not_good += is_box_not_good(game, x, y);
        }
    }
    if (square_not_good == 0)
        return 0;
    return 1;
}
