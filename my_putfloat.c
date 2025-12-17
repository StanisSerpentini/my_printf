/*
** EPITECH PROJECT, 2025
** my_putfloat
** File description:
** Print float and count the number of things printed.
*/
#include "./my.h"
#include <unistd.h>

static void print_dec_0(int DecVal, int preci, int *count)
{
    for (int i = count_nbr(DecVal); i != preci; ++i) {
        my_putchar('0');
        ++*count;
    }
}

static int test_nan_or_inf(double f)
{
    double inf = 1.0 / 0.0;
    double ninf = -1.0 / 0.0;
    unsigned long long *bf = (unsigned long long *)&f;

    if (f != f) {
        if ((*bf >> 63) == 1)
            write(2, "-nan", 4);
        else
            write(2, "nan", 3);
        return 84;
    }
    if (f == inf) {
        write(2, "inf", 3);
        return 84;
    }
    if (f == ninf) {
        write(2, "-inf", 4);
        return 84;
    }
    return 0;
}

static void display(int IntVal, int DecVal, int preci, int *count)
{
    my_put_nbr_preci(IntVal, 0);
    my_putchar('.');
    print_dec_0(DecVal, preci, count);
    my_put_nbr_preci(DecVal, 0);
    *count += count_nbr(DecVal) + 1;
}

void my_putfloat(double f, int preci, int *count)
{
    int IntVal = f;
    int DecVal;

    if (test_nan_or_inf(f) != 84) {
        *count += count_nbr(IntVal);
        f = f - IntVal;
        if (f < 0) {
            f = -f;
        }
        f = f * my_compute_power_rec(10, preci);
        DecVal = f;
        f = f - DecVal;
        f = f * 10;
        if (f >= 5)
            ++DecVal;
        display(IntVal, DecVal, preci, count);
    }
}
