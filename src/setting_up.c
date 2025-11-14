/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** Main setting_up function
*/

#include "../include/my.h"
#include "../include/my_setting_up.h"
#include <stdlib.h>
#include <unistd.h>

static void scan_row_update_max(const char *row, int row_index,
    struct pos_x_y *pos, int *max_nbr)
{
    for (int j = 0; row[j] != '\0'; j++){
        if ((int)row[j] - '0' > *max_nbr) {
            *max_nbr = row[j] - '0';
            pos->x = j;
            pos->y = row_index;
        }
    }
}

struct pos_x_y return_pos(char **tab)
{
    struct pos_x_y pos = {0, 0};
    int max_nbr = 0;

    for (int i = 1; tab[i] != NULL; i++)
        scan_row_update_max(tab[i], i, &pos, &max_nbr);
    return pos;
}

struct pos_x_y return_pos2(char **tab)
{
    struct pos_x_y pos = {0, 0};
    int max_nbr = 0;

    for (int i = 0; tab[i] != NULL; i++)
        scan_row_update_max(tab[i], i, &pos, &max_nbr);
    return pos;
}

void print_matrice(char **matrice, int pos_x, int pos_y, int size)
{
    int len = my_strlen(matrice[1]);

    for (int i = pos_y; i > pos_y - size; i--){
        for (int j = pos_x; j > pos_x - size; j--)
            matrice[i][j] = 'x';
    }
    free(matrice[0]);
    for (int i = 1; matrice[i] != NULL; i++){
        write(1, matrice[i], len);
        my_putchar('\n');
        free(matrice[i]);
    }
    free(matrice);
}

int number_by_position(char **tab, int x, int y)
{
    int nbr = tab[y][x] - '0';

    return nbr;
}

static int print_final_matrice(char **final)
{
    int len = my_strlen(final[1]);

    free(final[0]);
    for (int i = 1; final[i] != NULL; i++){
        write(1, final[i], len);
        my_putchar('\n');
        free(final[i]);
    }
    free(final);
    return 0;
}

static int process_and_print(char **tab, char **final, char *str)
{
    struct pos_x_y pos;
    int max_square;

    pos = return_pos(tab);
    max_square = number_by_position(tab, pos.x, pos.y);
    if (max_square == 0 || pos.y == 0) {
        print_final_matrice(final);
        return show_and_free(tab, str);
    }
    print_matrice(final, pos.x, pos.y, max_square);
    return show_and_free(tab, str);
}

int setting_up(char *path)
{
    char *str = to_str(path);
    char **tab;
    char **final;
    int max_square = 0;
    struct pos_x_y pos;

    if (str == NULL)
        return 84;
    tab = my_str_to_word_array_delim(str, '\n');
    final = my_str_to_word_array_delim(str, '\n');
    if (verify_tab(tab))
        return 84;
    tab = to_bit_map(tab);
    if (tab == NULL)
        return 84;
    tab = find_biggest_square(tab);
    return process_and_print(tab, final, str);
}
