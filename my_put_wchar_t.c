/*
** EPITECH PROJECT, 2025
** my_putwchar
** File description:
** Displays, one-by-one, the characters
** of a string
*/
#include <wctype.h>
#include "./my.h"

int my_putwchar(wchar_t *str)
{
    int i = 0;

    while (str[i] != '\0') {
        my_putwint(str[i]);
        ++i;
    }
    return (0);
}
