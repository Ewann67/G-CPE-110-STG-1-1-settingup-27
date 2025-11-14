/*
** EPITECH PROJECT, 2025
** utils
** File description:
** Utility functions
*/

#include "../include/my.h"
#include <stdlib.h>
#include <stddef.h>
#include <unistd.h>
#include <stdio.h>

static int find_min_value(int a, int b, int c)
{
    if (a <= b && a <= c)
        return a;
    if (b <= a && b <= c)
        return b;
    return c;
}

void process_line(char **matrice, int i)
{
    for (int j = 1; matrice[i][j] != '\0'; j++) {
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

int show_and_free(char **tab, char *str)
{
    for (int i = 0; tab[i] != NULL; i++) {
        free(tab[i]);
    }
    free(tab);
    free(str);
    return 0;
}

char **find_biggest_square2(char **matrice)
{
    for (int i = 1; matrice[i] != NULL; i++){
        process_line(matrice, i);
    }
    return matrice;
}

void print_matrice2(char **matrice, int pos_x, int pos_y, int size)
{
    int len = my_strlen(matrice[1]);

    for (int i = pos_y; i > pos_y - size; i--){
        for (int j = pos_x; j > pos_x - size; j--)
            matrice[i][j] = 'x';
    }
    for (int i = 0; matrice[i] != NULL; i++){
        write(1, matrice[i], len);
        my_putchar('\n');
        free(matrice[i]);
    }
    free(matrice);
}
