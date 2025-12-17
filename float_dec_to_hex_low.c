/*
** EPITECH PROJECT, 2025
** float_dec_to_hexa_low
** File description:
** convert a floating decimal in an hexadecimal
*/
#include "./my.h"
#include <unistd.h>
static void test_neg(long double *f, int *count)
{
    if (*f < 0) {
        my_putchar('-');
        *f = -*f;
        *count += 1;
    }
}

static void test_round(long double f, int *count)
{
    int n;

    f = f * 16;
    n = f;
    f = f - n;
    if (f != 0) {
        punbc(n + 1, "0123456789abcdef", 0, count);
        *count += 1;
    } else
        punbc(n, "0123456789abcdef", 0, count);
}

static void float_dec_to_hex_low_print_hex(long double f, int preci, int *count)
{
    int i = 0;
    int n;

    my_putchar('.');
    *count += 1;
    while (i != preci - 1 && (n == 0 || f * 16 != 0)) {
        f = f * 16;
        n = f;
        f = f - n;
        punbc(n, "0123456789abcdef", 0, count);
        i += 1;
    }
    test_round(f, count);
    f = f * 16;
    n = f;
    f = f - n;
    for (int g = 0; g != preci - 1 && n == 0; g += 1)
        punbc(n, "0123456789abcdef", 0, count);
}

static void float_dec_to_hex_print_end(int *count, int expo)
{
    my_putchar('p');
    if (expo < 0) {
        my_putchar('-');
        expo = expo * -1;
    } else
        my_putchar('+');
    *count += 4;
    *count += count_nbr(expo);
    my_put_nbr_preci(expo, 0);
}

void float_dec_to_hex_low(long double f, int preci, int *count)
{
    int n;
    int expo = 0;

    test_neg(&f, count);
    while (f >= 2) {
        f = f / 2;
        expo += 1;
    }
    while (f < 1 && f != 0) {
        f = f * 2;
        expo -= 1;
    }
    my_putstr("0x");
    n = f;
    f = f - n;
    punbc(n, "0123456789abcdef", 0, count);
    if (f != 0)
        float_dec_to_hex_low_print_hex(f, preci, count);
    float_dec_to_hex_print_end(count, expo);
}
