/*
** EPITECH PROJECT, 2025
** my_strdup
** File description:
** Allocates memory and copies the
** string given as argument in it
*/
#include "./my.h"

char *my_strdup(char const *src)
{
    char *str;
    int i = 0;

    str = malloc(my_strlen(src) + 1);
    for (; src[i] != '\0'; ++i) {
        str[i] = src[i];
    }
    str[i] = '\0';
    return str;
}
