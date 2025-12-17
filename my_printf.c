/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** Copies the behavior of the printf function.
*/
#include "./my.h"

int my_printf(const char *format, ...)
{
    va_list ap;
    char *str = my_strdup(format);
    int count = 0;

    va_start(ap, format);
    for (int i = 0; i < my_strlen(format); ++i) {
        if (str[i] == '%') {
            ++i;
            check_modulo(ap, str, &i, &count);
            check_lm(ap, str, &i, &count);
            check_option(ap, str, &i, &count);
        } else {
            my_putchar(str[i]);
            ++count;
        }
    }
    va_end(ap);
    return count;
}
