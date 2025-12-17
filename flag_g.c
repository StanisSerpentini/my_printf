/*
** EPITECH PROJECT, 2025
** flag_g
** File description:
** Chose between f (or F) and e (or E) flags.
*/
#include "./my.h"

static int count_nbr_nz(int nb)
{
    int count = 0;

    while (nb != 0) {
        ++count;
        nb = nb / 10;
    }
    return count;
}

static void print_dec_flag_g(int intv, int *decv, int *count)
{
    if (*decv != 0) {
        my_putchar('.');
        ++*count;
        for (int i = count_nbr_nz(intv); i != 6 - count_nbr(*decv); ++i){
            my_putchar('0');
            ++*count;
        }
        while (*decv % 10 == 0)
            *decv = *decv / 10;
        my_put_nbr_preci(*decv, 0);
        *count += count_nbr(*decv);
    }
}

static void my_putfloat_flag_g(long double f, int *count)
{
    int IntVal = f;
    int DecVal;

    *count += count_nbr(IntVal);
    f = f - IntVal;
    if (f < 0) {
        my_putchar('-');
        IntVal = -IntVal;
        f = -f;
    }
    f = f * my_compute_power_rec(10, 6 - count_nbr_nz(IntVal));
    DecVal = f;
    f = f - DecVal;
    f = f * 10;
    if (f >= 5)
        ++DecVal;
    my_put_nbr_preci(IntVal, 0);
    print_dec_flag_g(IntVal, &DecVal, count);
}

static void move_comma(long double *f, int *count, int *cpt)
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
    my_putfloat_flag_g(*f, count);
}

static void my_psw_flag_g(long double f, int *count, int maj)
{
    int countpowerten = 0;

    move_comma(&f, count, &countpowerten);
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

static int get_expo(long double f)
{
    int countpowerten = 0;

    if (f < 0) {
        f = f * -1;
    }
    while (f > 9) {
        f = f / 10;
        ++countpowerten;
    }
    while (f > 0 && f < 1) {
        f = f * 10;
        --countpowerten;
    }
    return countpowerten;
}

void flag_g(long double f, int *count, int maj)
{
    if (get_expo(f) < -4 || get_expo(f) > 5)
        my_psw_flag_g(f, count, maj);
    else
        my_putfloat_flag_g(f, count);
}
