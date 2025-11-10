/*
** EPITECH PROJECT, 2025
** file_reader
** File description:
** File reading functions
*/

#include "../include/my.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

char *to_str(char *path)
{
    char *perfect_alloc;
    int fd = open(path, O_RDONLY);
    char *str = malloc(sizeof(char) * 5000000);
    int cmpt = 0;

    if (fd == -1)
        return NULL;
    cmpt = read(fd, str, 5000000);
    close(fd);
    if (cmpt == -1)
        return NULL;
    perfect_alloc = malloc(sizeof(char) * cmpt + 1);
    free(str);
    fd = open(path, O_RDONLY);
    read(fd, perfect_alloc, cmpt);
    perfect_alloc[cmpt] = '\0';
    close(fd);
    return perfect_alloc;
}
