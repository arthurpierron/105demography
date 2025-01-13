/*
** EPITECH PROJECT, 2024
** my.h
** File description:
** task02
*/

#ifndef MY_H_
    #define MY_H_

typedef struct {
    char **tab;
} info_t;
char **my_str_to_word_array(char const *str);
char *my_strncpy(char *dest, char const *src, int n);
int my_strlen(char const *str);
int my_strcmp(char const *s1, char const *s2);

#endif /* MY_H_ */
