/*
** EPITECH PROJECT, 2025
** check_lenght_modifier.c
** File description:
** Check for all the lenght modifier.
*/
#include <wctype.h>
#include "./my.h"

static void check_lm_upl(va_list ap, char *str, int *i, int *count)
{
    if (str[*i] == 'f' || str[*i] == 'F')
        my_putlongfloat(va_arg(ap, long double), 6, count);
    if (str[*i] == 'e' || str[*i] == 'E') {
        if (str[*i] == 'e')
            my_putscientificwriting(va_arg(ap, long double), 6, count, 0);
        else
            my_putscientificwriting(va_arg(ap, long double), 6, count, 1);
    }
    if (str[*i] == 'g' || str[*i] == 'G') {
        if (str[*i] == 'g')
            flag_g(va_arg(ap, long double), count, 0);
        else
            flag_g(va_arg(ap, long double), count, 1);
    }
    if (str[*i] == 'a' || str[*i] == 'A') {
        if (str[*i] == 'a')
            float_dec_to_hex_low(va_arg(ap, long double), 13, count);
        else
            float_dec_to_hex_up(va_arg(ap, long double), 13, count);
    }
}

static void check_lm_ll(va_list ap, char *str, int *i, int *count)
{
    long long int nb;

    if (str[*i] == 'd' || str[*i] == 'i') {
        nb = va_arg(ap, long long int);
        my_put_nbr_preci(nb, 0);
        *count += count_nbr(nb);
    }
    if (str[*i] == 'n')
        *va_arg(ap, long long int *) = *count;
    if (str[*i] == 'o')
        punbc(va_arg(ap, unsigned long long int), "01234567", 0, count);
    if (str[*i] == 'u')
        punbc(va_arg(ap, unsigned long long int), "0123456789", 0, count);
    if (str[*i] == 'x')
        punbc(va_arg(ap, unsigned long long int), "0123456789abcdef", 0, count);
    if (str[*i] == 'X')
        punbc(va_arg(ap, unsigned long long int), "0123456789ABCDEF", 0, count);
}

static void check_lm_lbis(va_list ap, char *str, int *i, int *count)
{
    wchar_t *s;

    if (str[*i] == 'c') {
        my_putchar(va_arg(ap, wint_t));
        ++*count;
    }
    if (str[*i] == 's') {
        s = va_arg(ap, wchar_t *);
        my_putwchar(s);
        *count += my_wcharlen(s);
    }
}

static void check_lm_l(va_list ap, char *str, int *i, int *count)
{
    long int nb;

    if (str[*i] == 'd' || str[*i] == 'i') {
        nb = va_arg(ap, long int);
        my_put_nbr_preci(nb, 0);
        *count += count_nbr(nb);
    }
    if (str[*i] == 'n')
        *va_arg(ap, long int *) = *count;
    if (str[*i] == 'o')
        punbc(va_arg(ap, unsigned long int), "01234567", 0, count);
    if (str[*i] == 'u')
        punbc(va_arg(ap, unsigned long int), "0123456789", 0, count);
    if (str[*i] == 'x')
        punbc(va_arg(ap, unsigned long int), "0123456789abcdef", 0, count);
    if (str[*i] == 'X')
        punbc(va_arg(ap, unsigned long int), "0123456789ABCDEF", 0, count);
    check_lm_lbis(ap, str, i, count);
}

static void check_lm_h(va_list ap, char *str, int *i, int *c)
{
    short int nb;

    if (str[*i] == 'd' || str[*i] == 'i') {
        nb = (short int) va_arg(ap, int);
        my_put_nbr_preci(nb, 0);
        *c += count_nbr(nb);
    }
    if (str[*i] == 'n')
        *va_arg(ap, short int *) = *c;
    if (str[*i] == 'o')
        punbc((unsigned short int) va_arg(ap, int), "01234567", 0, c);
    if (str[*i] == 'u')
        punbc((unsigned short int) va_arg(ap, int), "0123456789", 0, c);
    if (str[*i] == 'x')
        punbc((unsigned short int) va_arg(ap, int), "0123456789abcdef", 0, c);
    if (str[*i] == 'X')
        punbc((unsigned short int) va_arg(ap, int), "0123456789ABCDEF", 0, c);
}

static void check_lm_hh(va_list ap, char *str, int *i, int *count)
{
    signed char nb;

    if (str[*i] == 'd' || str[*i] == 'i') {
        nb = (signed char) va_arg(ap, int);
        my_put_nbr_preci(nb, 0);
        *count += count_nbr(nb);
    }
    if (str[*i] == 'n')
        *va_arg(ap, signed char *) = *count;
    if (str[*i] == 'o')
        psnbc((signed char) va_arg(ap, int), "01234567", 0, count);
    if (str[*i] == 'u')
        psnbc((signed char) va_arg(ap, int), "0123456789", 0, count);
    if (str[*i] == 'x')
        psnbc((signed char) va_arg(ap, int), "0123456789abcdef", 0, count);
    if (str[*i] == 'X')
        psnbc((signed char) va_arg(ap, int), "0123456789ABCDEF", 0, count);
}

void check_lm2(va_list ap, char *str, int *i, int *count)
{
    if (str[*i] == 'L') {
        ++*i;
        check_lm_upl(ap, str, i, count);
    }
}

void check_lm(va_list ap, char *str, int *i, int *count)
{
    if (str[*i] == 'l') {
        ++*i;
        if (str[*i] == 'l') {
            ++*i;
            check_lm_ll(ap, str, i, count);
        } else
            check_lm_l(ap, str, i, count);
    }
    if (str[*i] == 'h') {
        ++*i;
        if (str[*i] == 'h') {
            ++*i;
            check_lm_hh(ap, str, i, count);
        } else
            check_lm_h(ap, str, i, count);
    }
    check_lm2(ap, str, i, count);
}
