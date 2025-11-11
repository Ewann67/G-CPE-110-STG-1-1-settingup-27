/*
** EPITECH PROJECT, 2025
** main
** File description:
** Main entry point
*/

#include "../include/my_setting_up.h"

int main(int argc, char **argv)
{
    if (argc == 2)
        return setting_up(argv[1]);
    if (argc == 3)
        return setting_up_generation(argv[1], argv[2]);
    return 84;
}
