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
#include <sys/stat.h>

static char *read_perfect_alloc(char *path, int cmpt)
{
    char *perfect_alloc;
    int fd;

    perfect_alloc = malloc(sizeof(char) * cmpt + 1);
    fd = open(path, O_RDONLY);
    read(fd, perfect_alloc, cmpt);
    perfect_alloc[cmpt] = '\0';
    close(fd);
    return perfect_alloc;
}

char *to_str(char *path)
{
    char *perfect_alloc;
    int fd = open(path, O_RDONLY);
    struct stat filestat;
    char *str;
    int cmpt = 0;

    stat(path, &filestat);
    str = malloc(sizeof(char) * filestat.st_size + 1);
    if (fd == -1)
        return NULL;
    cmpt = read(fd, str, filestat.st_size);
    close(fd);
    if (cmpt == -1)
        return NULL;
    free(str);
    return read_perfect_alloc(path, cmpt);
}
