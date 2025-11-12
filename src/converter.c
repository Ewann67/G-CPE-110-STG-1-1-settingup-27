/*
** EPITECH PROJECT, 2025
** converter
** File description:
** Matrix conversion functions
*/

#include "../include/my.h"
#include <stdlib.h>
#include <stddef.h>

char *matrice_convert(char *tab)
{
    char *matrice = tab;

    for (int j = 0; matrice[j] != '\0'; j++) {
        if (matrice[j] == '.') {
            matrice[j] = int_to_char(1);
            continue;
        }
        if (matrice[j] == 'o') {
            matrice[j] = int_to_char(0);
            continue;
        }
        return NULL;
    }
    return matrice;
}

char **to_bit_map(char **tab)
{
    for (int i = 1; tab[i] != NULL; i++) {
        tab[i] = matrice_convert(tab[i]);
        if (tab[i] == NULL)
            return NULL;
    }
    return tab;
}

char **to_bit_map2(char **tab)
{
    for (int i = 0; tab[i] != NULL; i++) {
        tab[i] = matrice_convert(tab[i]);
    }
    return tab;
}
