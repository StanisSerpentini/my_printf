/*
** EPITECH PROJECT, 2025
** my_put_snbr_base_count
** File description:
** Display an signed char (-128 to 127) into the base passe as parameter.
*/
#include "./my.h"

void psnbc(signed int nb, char const *base, int preci, int *count)
{
    unsigned int len_base = my_strlen(base);

    for (int i = preci; i > count_nbr(nb); --i)
        my_putchar('0');
    if (nb < 0) {
        my_putchar('-');
        psnbc(-nb, base, preci, count);
    }
    if (nb >= (int)len_base) {
        punbc(nb / len_base, base, preci, count);
        punbc(nb % len_base, base, preci, count);
    } else {
        ++*count;
        my_putchar(base[nb]);
    }
}
