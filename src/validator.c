/*
** EPITECH PROJECT, 2025
** validator
** File description:
** Tab validation functions
*/

#include "../include/my.h"
#include <stdlib.h>
#include <stddef.h>

int verify_tab(char **tab)
{
    int i = 1;
    int nbr_line = my_getnbr(tab[0]);
    int empty_line = my_strlen(tab[0]);
    int line_length;

    if (empty_line == 0)
        return 1;
    line_length = my_strlen(tab[1]);
    if (tab == NULL)
        return 1;
    if (nbr_line <= 0 || line_length <= 0)
        return 1;
    for (; tab[i] != NULL; i++) {
        if (my_strlen(tab[i]) != line_length)
            return 1;
    }
    if (i - 1 != nbr_line)
        return 1;
    return 0;
}
