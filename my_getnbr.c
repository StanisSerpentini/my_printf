/*
** EPITECH PROJECT, 2025
** my_getnbr
** File description:
** Returns a number, sent to the function as a string
*/
#include "./my.h"

static int is_digit(char c)
{
    if (c >= '0' && c <= '9') {
        return 1;
    }
    return 0;
}

int my_getnbr(char const *str)
{
    int i = 0;
    long long int nb = 0;
    int neg = 0;

    while (str[i] == '-' || str[i] == '+') {
        if (str[i] == '-')
            ++neg;
        ++i;
    }
    while (is_digit(str[i]) == 1) {
        if (is_digit(str[i]) == 1)
            nb = nb * 10 + (str[i] - 48);
        ++i;
    }
    if (neg % 2 != 0)
        nb = nb * -1;
    if (nb > 2147483647 || nb < -2147483648)
        return 0;
    return nb;
}
