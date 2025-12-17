/*
** EPITECH PROJECT, 2025
** check_option
** File description:
** Check for the options of my_printf
*/
#include "./my.h"
static void space(int len, int *count)
{
    for (int i = 0; i < len; ++i) {
        my_putchar(' ');
        *count += 1;
    }
}

static void check_precision2(va_list ap, char *str, int *i, int *count)
{
    int pr = my_getnbr(&str[*i]);

    *i += count_nbr(pr);
    if (str[*i] == 'f' || str[*i] == 'F')
        my_putfloat(va_arg(ap, double), pr, count);
    if (str[*i] == 'e' || str[*i] == 'E') {
        if (str[*i] == 'e')
            my_putscientificwriting(va_arg(ap, double), pr, count, 0);
        else
            my_putscientificwriting(va_arg(ap, double), pr, count, 1);
    }
    if (str[*i] == 'a' || str[*i] == 'A') {
        if (str[*i] == 'a')
            float_dec_to_hex_low(va_arg(ap, double), pr, count);
        else
            float_dec_to_hex_up(va_arg(ap, double), pr, count);
    }
}

static void check_precision(va_list ap, char *str, int *i, int *count)
{
    int nb;
    int pr = my_getnbr(&str[*i]);

    *i += count_nbr(pr);
    if (str[*i] == 'd' || str[*i] == 'i') {
        nb = va_arg(ap, int);
        my_put_nbr_preci(nb, pr);
        *count += count_nbr(nb);
    }
    if (str[*i] == 'o')
        punbc(va_arg(ap, unsigned int), "01234567", pr, count);
    if (str[*i] == 'u')
        punbc(va_arg(ap, unsigned int), "0123456789", pr, count);
    if (str[*i] == 'x')
        punbc(va_arg(ap, unsigned int), "0123456789abcdef", pr, count);
    if (str[*i] == 'X')
        punbc(va_arg(ap, unsigned int), "0123456789ABCDEF", pr, count);
    *i -= count_nbr(pr);
    check_precision2(ap, str, i, count);
}

static void check_minus(va_list ap, char *str, int *i, int *count)
{
    int len;

    len = my_getnbr(&str[*i]);
    *i += count_nbr(len);
    check_modulo(ap, str, i, count);
    check_lm(ap, str, i, count);
    len -= *count;
    space(len, count);
}

void check_option(va_list ap, char *str, int *i, int *count)
{
    if (str[*i] == '-') {
        ++*i;
        check_minus(ap, str, i, count);
    }
    if (str[*i] == '.') {
        ++*i;
        check_precision(ap, str, i, count);
    }
}
