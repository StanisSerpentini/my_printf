/*
** EPITECH PROJECT, 2025
** my_put_unbr_base_count
** File description:
** Display an unsigned decimal int into the base passe as parameter.
*/
#include "./my.h"

void punbc(unsigned long long int nb, char const *base, int preci, int *count)
{
    unsigned int len_base = my_strlen(base);

    for (int i = preci; i > count_nbr(nb); --i)
        my_putchar('0');
    if (nb >= len_base) {
        punbc(nb / len_base, base, preci, count);
        punbc(nb % len_base, base, preci, count);
    } else {
        ++*count;
        my_putchar(base[nb]);
    }
}
