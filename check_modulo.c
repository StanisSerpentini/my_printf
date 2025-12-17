/*
** EPITECH PROJECT, 2025
** check_modulo
** File description:
** All the check for the differents flags.
*/
#include "./my.h"

static void test_modulo1(va_list ap, char *str, int *i, int *count)
{
    long long int nb;
    char *s;

    if (str[*i] == 'i' || str[*i] == 'd') {
        nb = va_arg(ap, int);
        my_put_nbr_preci(nb, 0);
        *count += count_nbr(nb);
    }
    if (str[*i] == 'c' || str[*i] == 'C') {
        my_putchar(va_arg(ap, int));
        ++*count;
    }
    if (str[*i] == 's') {
        s = va_arg(ap, char *);
        my_putstr(s);
        *count += my_strlen(s);
    }
}

static void test_modulo2(va_list ap, char *str, int *i, int *count)
{
    if (str[*i] == 'o')
        punbc(va_arg(ap, unsigned int), "01234567", 0, count);
    if (str[*i] == 'n')
        *va_arg(ap, int *) = *count;
    if (str[*i] == 'u')
        punbc(va_arg(ap, unsigned int), "0123456789", 0, count);
    if (str[*i] == 'x')
        punbc(va_arg(ap, unsigned int), "0123456789abcdef", 0, count);
    if (str[*i] == 'X')
        punbc(va_arg(ap, unsigned int), "0123456789ABCDEF", 0, count);
    if (str[*i] == 'b')
        punbc(va_arg(ap, unsigned int), "01", 0, count);
}

static void test_modulo3(va_list ap, char *str, int *i, int *count)
{
    long long unsigned nb;

    if (str[*i] == '%') {
        my_putchar('%');
        ++*count;
    }
    if (str[*i] == 'p') {
        my_putstr("0x");
        *count += 2;
        nb = va_arg(ap, long long unsigned);
        punbc(nb, "0123456789abcdef", 0, count);
    }
    if (str[*i] == 'f' || str[*i] == 'F')
        my_putfloat(va_arg(ap, double), 6, count);
    if (str[*i] == 'e' || str[*i] == 'E') {
        if (str[*i] == 'e')
            my_putscientificwriting(va_arg(ap, double), 6, count, 0);
        else
            my_putscientificwriting(va_arg(ap, double), 6, count, 1);
    }
}

static void test_modulo4(va_list ap, char *str, int *i, int *count)
{
    if (str[*i] == 'g' || str[*i] == 'G') {
        if (str[*i] == 'g')
            flag_g(va_arg(ap, double), count, 0);
        else
            flag_g(va_arg(ap, double), count, 1);
    }
    if (str[*i] == 'a' || str[*i] == 'A') {
        if (str[*i] == 'a')
            float_dec_to_hex_low(va_arg(ap, double), 13, count);
        else
            float_dec_to_hex_up(va_arg(ap, double), 13, count);
    }
}

void check_modulo(va_list ap, char *str, int *i, int *count)
{
    test_modulo1(ap, str, i, count);
    test_modulo2(ap, str, i, count);
    test_modulo3(ap, str, i, count);
    test_modulo4(ap, str, i, count);
}
