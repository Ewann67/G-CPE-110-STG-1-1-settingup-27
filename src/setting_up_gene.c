/*
** EPITECH PROJECT, 2025
** gene
** File description:
** gene
*/

#include "../include/my.h"
#include "../include/my_setting_up.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

static int pattern_nbr_verif(int nb, char *pattern, char *nbr)
{
    if (my_strlen(pattern) == 0)
        return 1;
    for (int i = 0; nbr[i] != '\0'; i++)
        if (my_isalpha(nbr[i]) == 1)
            return 1;
    for (int i = 0; pattern[i] != '\0'; i++)
        if (pattern[i] != '.' && pattern[i] != 'o')
            return 1;
    if (nb <= 0)
        return 1;
    return 0;
}

static char **alloc_square(int nb)
{
    char **tab = malloc(sizeof(char *) * (nb + 1));

    tab[nb] = NULL;
    for (int i = 0; i < nb; i++)
        tab[i] = malloc(sizeof(char) * (nb + 1));
    return tab;
}

static void fill_row_with_pattern(char *row, int nb,
    char *pattern, int *pat_index)
{
    for (int j = 0; j < nb; j++) {
        row[j] = pattern[*pat_index];
        *pat_index += 1;
        if (pattern[*pat_index] == '\0')
            *pat_index = 0;
    }
    row[nb] = '\0';
}

static char **put_pattern(int nb, char *pattern, char **tab)
{
    int pat_index = 0;

    for (int i = 0; i < nb; i++)
        fill_row_with_pattern(tab[i], nb, pattern, &pat_index);
    return tab;
}

static void free_square(char **tab, int nb)
{
    for (int i = 0; i < nb; i++)
        free(tab[i]);
    free(tab);
}

void find_the_biggest(char **tab, char **final, char *str, int nb)
{
    struct pos_x_y pos2;
    int max_square = 0;

    if (my_strcmp(str, "o") == 1) {
        print_matrice2(final, -1, -1, 0);
        free_square(tab, nb);
        return;
    }
    tab = to_bit_map2(tab);
    tab = find_biggest_square2(tab);
    pos2 = return_pos2(tab);
    max_square = number_by_position(tab, pos2.x, pos2.y);
    free_square(tab, nb);
    print_matrice2(final, pos2.x, pos2.y, max_square);
}

int setting_up_generation(char *nbr, char *pattern)
{
    int nb = my_getnbr(nbr);
    char **tab;
    char **final;

    if (pattern_nbr_verif(nb, pattern, nbr))
        return 84;
    if (nb == 1){
        if (pattern[0] == '.') {
            my_putchar('x');
        } else
            my_putchar(pattern[0]);
        my_putchar('\n');
        return 0;
    }
    tab = alloc_square(nb);
    final = alloc_square(nb);
    tab = put_pattern(nb, pattern, tab);
    final = put_pattern(nb, pattern, final);
    find_the_biggest(tab, final, pattern, nb);
    return 0;
}
