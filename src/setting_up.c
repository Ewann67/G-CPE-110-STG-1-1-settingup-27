/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** Main setting_up function
*/

#include "../include/my.h"
#include "../include/my_setting_up.h"
#include <stdlib.h>

int setting_up(char *path)
{
    char *str = to_str(path);
    char **tab;
    int max_square = 0;
    int line_max = 0;

    if (str == NULL)
        return 84;
    tab = my_str_to_word_array_delim(str, '\n');
    if (verify_tab(tab))
        return 84;
    tab = to_bit_map(tab);
    tab = find_biggest_square(tab);
    for (int i = 1; tab[i] != NULL; i++) {
        line_max = find_max_in_line(tab[i]);
        if (line_max > max_square)
            max_square = line_max;
    }
    free(str);
    show_and_free(tab, max_square);
    return 0;
}
