/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** game_loop
*/

#include "../../include/my.h"
#include "../../include/sokoban.h"
#include <ncurses.h>

static void put_error_message(int height, int width)
{
    char *message = "Please make terminal larger\n";
    int length = my_strlen(message);

    move((height / 2), (width - length) / 2);
    printw(message);
}

static void put_map(WINDOW *stdscr, map_t *map)
{
    int height;
    int width;

    getmaxyx(stdscr, height, width);
    if (height < map->max_y || width < map->max_x){
        put_error_message(height, width);
        return;
    }
    for (int i = 0; map->game_map[i] != NULL; i++){
        move((height - map->max_y) / 2 + i, (width - map->max_x) / 2);
        printw("%s\n", map->game_map[i]);
    }
}

int game_loop(game_t *game)
{
    int ch_code;

    initscr();
    noecho();
    curs_set(false);
    put_map(stdscr, &game->map);
    do {
        ch_code = getch();
        clear();
        do_event(game, ch_code);
        put_map(stdscr, &game->map);
        printw("%d", ch_code);
    }while (! is_game_win(game) && ! is_game_loose(game) && ch_code != 27);
    endwin();
    if (is_game_loose(game)){
        return 1;
    } else {
        return 0;
    }
}
