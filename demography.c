/*
** EPITECH PROJECT, 2024
** B-MAT-100-LIL-1-1-105demography-arthur.pierron
** File description:
** demography.c
*/

#include "my.h"
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <unistd.h>
#include <stddef.h>
#include <string.h>

int check_country(char **av, char *line)
{
    char **tab = my_str_to_word_array(line);

    for (int i = 0; av[i]; i++)
        if (my_strcmp(av[i], tab[1]) == 0)
            return 1;
    return 0;
}

info_t *init(char *line)
{
    info_t *info = malloc(sizeof(info_t));

    info->tab = my_str_to_world_array(line, ';');
    return info;
}

info_t **parsing(int ac, char **av)
{
    FILE *file = fopen("105demography_data.csv", "r");
    info_t **tab = malloc(sizeof(info_t *) * ac);
    char *line = NULL;
    size_t len = 0;
    size_t read;
    int i = 0;

    if (!file)
        return NULL;
    read = getline(&line, &len, file);
    while (read != -1) {
        if (check_country(av, line) == 1) {
            tab[i] = init(line);
            i++;
        }
        read = getline(&line, &len, file);
    }
    tab[i] = NULL;
    fclose(file);
    return tab;
}

int main(int ac, char **av)
{
    info_t **tab_info = parsing(ac, av);

    for (int i = 0; tab_info[i]; i++) {
        for (int j = 0; tab_info[i]->tab[j]; j++)
            printf("%s;", tab_info[i]->tab[j]);
        printf("\n");
    }
    return 0;
}
