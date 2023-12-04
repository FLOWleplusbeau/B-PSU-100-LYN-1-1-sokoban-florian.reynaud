/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** move_player
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"

static void move_box(game_t *game, coord_t box_pos, int x, int y)
{
    coord_t next;

    next.x = box_pos.x + x;
    next.y = box_pos.y + y;
    game->map.game_map[box_pos.y][box_pos.x] = ' ';
    game->map.game_map[next.y][next.x] = 'X';
}

static int can_move_box(game_t *game, coord_t box_pos, int x, int y)
{
    coord_t next;

    next.x = box_pos.x + x;
    next.y = box_pos.y + y;
    if (next.x < 0 || next.y < 0 ||
        next.x >= game->map.max_x ||
        next.y >= game->map.max_y ||
        game->map.game_map[next.y][next.x] == '#' ||
        game->map.game_map[next.y][next.x] == 'X' ){
            return 0;
        }
    return 1;
}

static int can_move(game_t *game, coord_t next)
{
    coord_t direction;

    direction.x = next.x - game->player.x ;
    direction.y = next.y - game->player.y;
    switch (game->map.game_map[next.y][next.x]){
        case '#':
            return 0;
        case 'X':
            if (! can_move_box(game, next, direction.x, direction.y))
                return 0;
            move_box(game, next, direction.x, direction.y);
            return 1;
        default:
            return 1;
    }
}

void move_player(game_t *game, int x, int y)
{
    coord_t next;

    next.x = game->player.x + x;
    next.y = game->player.y + y;
    if (next.x < 0 || next.y < 0 ||
        next.x >= game->map.max_x ||
        next.y >= game->map.max_y ||
        ! can_move(game, next)){
        return;
    }
    game->map.game_map[game->player.y][game->player.x] =
        game->map.base_map[game->player.y][game->player.x];
    game->player.x = next.x;
    game->player.y = next.y;
    game->map.game_map[next.y][next.x] = 'P';
}
