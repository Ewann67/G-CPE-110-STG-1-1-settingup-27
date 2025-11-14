/*
** EPITECH PROJECT, 2025
** my_setting_up.h
** File description:
** Header for setting_up functions
*/

#ifndef MY_SETTING_UP_H
    #define MY_SETTING_UP_H
    #include <stdio.h>
struct pos_x_y {
    int x;
    int y;
};
int find_min_value(int a, int b, int c);
void process_line(char **matrice, int i);
char **find_biggest_square(char **matrice);
int show_and_free(char **tab, char *str);
char *to_str(char *path);
char *matrice_convert(char *tab);
int verify_tab(char **tab);
char **to_bit_map(char **tab);
char **to_bit_map2(char **tab);
struct pos_x_y return_pos(char **tab);
struct pos_x_y return_pos2(char **tab);
int number_by_position(char **tab, int x, int y);
void print_matrice(char **matrice, int pos_x, int pos_y, int size);
void print_matrice2(char **matrice, int pos_x, int pos_y, int size);
int setting_up(char *path);
int setting_up_generation(char *nbr, char *pattern);
char **to_bit_map2(char **tab);
char **find_biggest_square2(char **matrice);
void print_matrice2(char **matrice, int pos_x, int pos_y, int size);

#endif
