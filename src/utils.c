/*
** EPITECH PROJECT, 2025
** utils
** File description:
** Utility functions
*/

#include "../include/my.h"
#include <stdlib.h>

int find_min_value(int a, int b, int c)
{
    if (a <= b && a <= c)
        return a;
    if (b <= a && b <= c)
        return b;
    return c;
}

void process_line(char **matrice, int i)
{
    for (int j = 1; matrice[i][j] != '\0'; j++){
        if (matrice[i][j] != '0') {
            matrice[i][j] = int_to_char(
                find_min_value(matrice[i - 1][j - 1] - '0',
                    matrice[i - 1][j] - '0', matrice[i][j - 1] - '0') + 1);
        }
    }
}

char **find_biggest_square(char **matrice)
{
    for (int i = 2; matrice[i] != NULL; i++){
        process_line(matrice, i);
    }
    return matrice;
}

int find_max_in_line(char *line)
{
    int max = 0;

    for (int j = 0; line[j] != '\0'; j++) {
        if (line[j] - '0' > max) {
            max = line[j] - '0';
        }
    }
    return max;
}

void show_and_free(char **tab, int max_square)
{
    my_printf("%d\n", max_square);
    for (int i = 1; tab[i] != NULL; i++) {
        free(tab[i]);
    }
    free(tab);
}
