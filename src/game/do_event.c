/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** do_event
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <stdlib.h>

void do_event(game_t *game, int ch_code)
{
    switch (ch_code){
    case 65:
        move_player(game, 0, -1);
        break;
    case 67:
        move_player(game, 1, 0);
        break;
    case 66:
        move_player(game, 0, 1);
        break;
    case 68:
        move_player(game, -1, 0);
        break;
    case ' ':
        restart_game(game);
        break;
    }
}
