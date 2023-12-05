/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** game_loop
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <ncurses.h>

static void put_map(WINDOW *stdscr, map_t *map)
{
    int height;
    int width;

    getmaxyx(stdscr, height, width);
    for (int i = 0; map->game_map[i] != NULL; i++){
        move((height / 2 - map->max_y / 2) + i, (width / 2 - map->max_x / 2));
        printw("%s\n", map->game_map[i]);
    }
}

int game_loop(game_t *game)
{
    int ch_code;

    initscr();
    noecho();
    put_map(stdscr, &game->map);
    do {
        ch_code = getch();
        clear();
        do_event(game, ch_code);
        put_map(stdscr, &game->map);
    }while (! is_game_win(game));
    endwin();
    if (is_game_win){
        return 0;
    } else {
        return 1;
    }
}
