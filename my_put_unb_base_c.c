/*
** EPITECH PROJECT, 2025
** my_put_unbr_base_count
** File description:
** Display an unsigned decimal int into the base passe as parameter.
*/
#include "./my.h"

void my_put_unb_base_c(long long unsigned int nb, char const *base, int *count)
{
    unsigned int len_base = my_strlen(base);

    if (nb >= len_base) {
        my_put_unb_base_c(nb / len_base, base, count);
        my_put_unb_base_c(nb % len_base, base, count);
    } else {
        ++*count;
        my_putchar(base[nb]);
    }
}
