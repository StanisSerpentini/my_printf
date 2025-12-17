/*
** EPITECH PROJECT, 2025
** my_put_nbr
** File description:
** Displays the number given as parameter
*/
#include "./my.h"

int my_put_nbr_preci(long long int nb, int preci)
{
    for (int i = preci; i > count_nbr(nb); --i)
        my_putchar('0');
    if (nb < 0) {
        my_putchar('-');
        my_put_nbr_preci(-nb, preci);
    } else if (nb > 9) {
        my_put_nbr_preci(nb / 10, preci);
        my_put_nbr_preci(nb % 10, preci);
    } else {
        my_putchar(nb + '0');
    }
    return 0;
}
