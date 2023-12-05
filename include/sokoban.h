/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** sokoban
*/

#ifndef SOKOBAN_H_
    #define SOKOBAN_H_

typedef struct coord_s{
    int x;
    int y;
}coord_t;

typedef struct map_s{
    int max_x;
    int max_y;
    int is_valid;
    char **game_map;
    char **start_map;
    char **base_map;
}map_t;

typedef struct game_s{
    map_t map;
    coord_t player;
}game_t;

int do_game(char *map_path);

map_t get_map(char *map_path);
char *get_file_buff(char *file_path);
char **get_game_map(char *file_buff, int max_x, int max_y);
char **get_base_map(char **game_map, int max_x, int max_y);
void free_map(map_t *map);
void free_game_map(char **map);
void map_is_valid(map_t *map);

void do_event(game_t *game, int ch_code);
int do_game(char *map_path);
int game_loop(game_t *game);
void get_player_pos(game_t *game);
void move_player(game_t *game, int x, int y);
int is_game_win(game_t *game);
int is_game_loose(game_t *game);
void restart_game(game_t *game);

#endif /* !SOKOBAN_H_ */
