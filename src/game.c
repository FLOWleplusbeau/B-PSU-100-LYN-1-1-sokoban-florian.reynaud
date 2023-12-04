/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** game
*/

#include "../include/my.h"
#include "../include/sokoban.h"

#include <ncurses.h>

static void get_player_pos_step(game_t *game, int y, int x)
{
    if (game->map.game_map[y][x] == 'P'){
        game->player.x = x;
        game->player.y = y;
    }
}

static void get_player_pos(game_t *game)
{
    game->player.x = 1;
    game->player.y = 1;
    for (int y = 0; game->map.game_map[y] != NULL; y++){
        for (int x = 0; game->map.game_map[y][x] != '\0'; x++){
            get_player_pos_step(game, y, x);
        }
    }
}

static void put_map(WINDOW *stdscr, map_t *map)
{
    int height;
    int width;

    getmaxyx(stdscr, height, width);
    for (int i = 0; map->game_map[i] != NULL; i++){
        printw("%s\n", map->game_map[i]);
    }
}

static void move_player(game_t *game, int x, int y)
{
    int next_x = game->player.x + x;
    int next_y = game->player.y + y;

    my_put_nbr(next_y);
    if (next_x < 0 || next_y < 0 ||
        next_x >= game->map.max_x ||
        next_y >= game->map.max_y ){
        return;
    }
    game->map.game_map[game->player.y][game->player.x] =
        game->map.base_map[game->player.y][game->player.x];
    game->player.x = next_x;
    game->player.y = next_y;
    game->map.game_map[next_y][next_x] = 'P';
}

static void do_event(game_t *game, int ch_code)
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
    default:
        break;
    }
}

static void game_loop(game_t *game)
{
    int ch_code;

    initscr();
    noecho();
    put_map(stdscr, &game->map);
    ch_code = getch();
    while (ch_code != ' '){
        clear();
        do_event(game, ch_code);
        put_map(stdscr, &game->map);
        ch_code = getch();
    }
    endwin();
}

int do_game(char *map_path)
{
    game_t game;

    game.map = get_map(map_path);
    if (! game.map.is_valid){
        free_map(&game.map);
        return 84;
    }
    get_player_pos(&game);
    game_loop(&game);
    free_map(&game.map);
    return 0;
}
