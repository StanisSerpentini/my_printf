/*
** EPITECH PROJECT, 2025
** check_len_modifier2.c
** File description:
** check for the len modifier t
*/
#include "my.h"
void check_lm_t(va_list ap, char *str, int *i, int *count)
{
    ptrdiff_t nb;

    if (str[*i] == 'd' || str[*i] == 'i') {
        nb = (ptrdiff_t) va_arg(ap, int);
        my_put_nbr_preci(nb, 0);
        *count += count_nbr(nb);
    }
    if (str[*i] == 'n')
        *va_arg(ap, ptrdiff_t *) = *count;
    if (str[*i] == 'o')
        punbc((ptrdiff_t) va_arg(ap, int), "01234567", 0, count);
    if (str[*i] == 'u')
        punbc((ptrdiff_t) va_arg(ap, int), "0123456789", 0, count);
    if (str[*i] == 'x')
        punbc((ptrdiff_t) va_arg(ap, int), "0123456789abcdef", 0, count);
    if (str[*i] == 'X')
        punbc((ptrdiff_t) va_arg(ap, int), "0123456789ABCDEF", 0, count);
}
