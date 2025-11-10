/*
** EPITECH PROJECT, 2025
** my_setting_up.h
** File description:
** Header for setting_up functions
*/

#ifndef MY_SETTING_UP_H
    #define MY_SETTING_UP_H

int find_min_value(int a, int b, int c);
void process_line(char **matrice, int i);
char **find_biggest_square(char **matrice);
int find_max_in_line(char *line);
void show_and_free(char **tab, int max_square);
char *to_str(char *path);
char *matrice_convert(char *tab);
int verify_tab(char **tab);
char **to_bit_map(char **tab);
int setting_up(char *path);

#endif
