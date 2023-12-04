/*
** EPITECH PROJECT, 2023
** B-PSU-100-LYN-1-1-sokoban-florian.reynaud
** File description:
** get_file_buff
*/

#include "../../include/my.h"
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <stdlib.h>

char *get_file_buff(char *file_path)
{
    int fd;
    struct stat sb;
    char *buff;
    int size;
    int read_return;

    fd = open(file_path, O_RDONLY);
    if (fd < 0 || lstat(file_path, &sb) < 0){
        buff = malloc(1);
        buff[0] = '\0';
        return buff;
    }
    size = sb.st_size;
    buff = malloc(size + 1);
    read_return = read(fd, buff, size);
    buff[read_return] = '\0';
    close(fd);
    return buff;
}
