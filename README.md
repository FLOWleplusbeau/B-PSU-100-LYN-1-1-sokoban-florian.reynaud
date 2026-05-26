<div align="center">

# my_sokoban
### Epitech - Unix System Programming | Year 1

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2023-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-26%2F36_tests-yellow?style=for-the-badge)

</div>

A terminal Sokoban built with ncurses. Push all boxes onto storage locations without getting them stuck. The map loads from a file, the game renders in the center of the terminal window, and space restarts from the initial state.

## Map format

```
#  wall
P  player
X  box
O  storage location
   empty floor
```

## How it works

```
src/
  main.c                  argument parsing, -h flag
  game/
    do_event.c            arrow key dispatch
    game_loop.c           ncurses init, render loop, win/lose check
    move_player.c         movement logic — player and box pushing
    is_game_win.c         win condition check
    is_game_loose.c       deadlock detection
    restart_game.c        restore map to initial state
  map/
    get_map.c             map loading and dimensions
    get_game_map.c        parse file buffer into char** grid
    get_base_map.c        strip player/boxes to keep floor layout
    map_is_valid.c        validate map structure
```

The map is stored in three layers: `game_map` is the current state, `base_map` holds only walls and storage locations (no player or boxes), and `start_map` is a snapshot of the initial state for restarts. When the player moves, their old cell is restored from `base_map` before writing `'P'` to the new cell — that way walking over an `'O'` doesn't erase it.

Box pushing checks the cell behind the box first. If it's a wall or another box, the move is blocked entirely. Otherwise the box moves first, then the player follows.

## Controls

```
Arrow keys   move
Space        restart
```

## Building

```bash
make
./my_sokoban map.txt
./my_sokoban -h
```

Requires ncurses (`libncurses-dev`).

## A few things worth noting

The win condition scans the whole grid for any `'X'` that sits on a cell where `base_map` isn't `'O'`. If there are none, every box is on a target.

The lose condition is a deadlock detector: a box is stuck if it's not on a target and has walls in two adjacent corners (e.g. wall to the left and wall above). All four corner combinations are checked. A non-zero count means at least one box is permanently stuck and the game is lost.

The terminal rendering centers the map using `getmaxyx` to get the current window size. If the terminal is too small to fit the map, it displays a message instead of corrupting the layout.

---

Built as part of my Epitech curriculum (Promo 2028).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
