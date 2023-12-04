/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** main
*/

#include "../include/my.h"
#include "../include/sokoban.h"
#include <stdlib.h>
#include <unistd.h>

static void put_description(void)
{
    my_putstr("USAGE\n");
    my_putstr("     ./my_sokoban map\n");
    my_putstr("DESCRIPTION\n");
    my_putstr("     map  file representing the warehouse map,");
    my_putstr("containing '#' for walls,\n");
    my_putstr("          'P' for the player, 'X' for boxes and 'O'");
    my_putstr(" for storage locations.\n");
}

int main(int ac, char **av)
{
    if (ac != 2){
        return 84;
    }
    if (my_strcmp(av[1], "-h") == 0){
        put_description();
        return 0;
    }
    return do_game(av[1]);
}
