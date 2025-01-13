/*
** EPITECH PROJECT, 2024
** my_word_array
** File description:
** task04
*/

#include <stdio.h>
#include <stdlib.h>
#include "my.h"

int alphanum(char const *str)
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == ';')
            count++;
    return count;
}

void condition(char **tab, char const *str, int len_mot, int j)
{
    for (int i = 0; str[i] != '\0'; i += 1) {
        if (str[i] >= 'A' && str[i] <= 'Z' ||
        (str[i] >= '0' && str[i] <= '9') ||
        (str[i] >= 'a' && str[i] <= 'z') || str[i] == '&'
        || str[i] == ' ' || str[i] == '.' || str[i] == '-') {
            len_mot += 1;
            continue;
        }
        if (len_mot > 0) {
            tab[j] = malloc(sizeof(char) * (len_mot + 1));
            my_strncpy(tab[j], &str[i - len_mot], len_mot);
            j++;
            len_mot = 0;
        }
    }
    if (len_mot > 0) {
        tab[j] = malloc(sizeof(char) * (len_mot + 1));
        my_strncpy(tab[j], &str[my_strlen(str) - len_mot], len_mot);
    }
}

char **my_str_to_word_array(char const *str)
{
    int len_mot = 0;
    int size = alphanum(str);
    char **tab = malloc(sizeof(char *) * (size + 1));
    int j = 0;

    condition(tab, str, len_mot, j);
    tab[size] = NULL;
    return tab;
}
