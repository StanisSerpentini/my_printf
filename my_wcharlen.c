/*
** EPITECH PROJECT, 2025
** my_wcharlen
** File description:
** Counts and returns the number
** of characters found in the string
** passed as parameter
*/
#include <wctype.h>
#include "./my.h"

int my_wcharlen(wchar_t *str)
{
    int i = 0;

    while (str[i] != '\0') {
        ++i;
    }
    return (i);
}
