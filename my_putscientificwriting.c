/*
** EPITECH PROJECT, 2025
** my_putscientificwriting
** File description:
** Print the scientific writing of a double and count
** the number of characters printed.
*/
#include "./my.h"

static void move_comma(long double *f, int preci, int *count, int *cpt)
{
    if (*f < 0) {
        my_putchar('-');
        *f = *f * -1;
        ++*count;
    }
    while (*f > 9) {
        *f = *f / 10;
        ++*cpt;
    }
    while (*f > 0 && *f < 1) {
        *f = *f * 10;
        --*cpt;
    }
    my_putfloat(*f, preci, count);
}

void my_putscientificwriting(long double f, int preci, int *count, int maj)
{
    int countpowerten = 0;

    move_comma(&f, preci, count, &countpowerten);
    if (maj == 1)
        my_putchar('E');
    else
        my_putchar('e');
    if (countpowerten < 0) {
        my_putchar('-');
        countpowerten = countpowerten * -1;
    } else
        my_putchar('+');
    if (countpowerten < 10)
        my_putchar('0');
    my_put_nbr_preci(countpowerten, 0);
    *count += 4;
}
