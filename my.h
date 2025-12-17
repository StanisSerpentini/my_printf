/*
** EPITECH PROJECT, 2025
** my
** File description:
** header file that contains the prototypes of
** all the functions exposed by libmy.a
*/

#ifndef MY_
    #define MY_
    #include <stdlib.h>
    #include <stdio.h>
    #include <stddef.h>
    #include <stdarg.h>

int count_nbr(long long int nb);
int my_put_nbr_preci(long long int nb, int preci);
void punbc(unsigned long long int nb, char const *base, int preci, int *count);
void psnbc(signed int nb, char const *base, int preci, int *count);
void my_putfloat(double f, int preci, int *count);
void my_putlongfloat(long double f, int preci, int *count);
void my_putscientificwriting(long double f, int preci, int *count, int maj);
void flag_g(long double f, int *count, int maj);
void float_dec_to_hex_low(long double f, int preci, int *count);
void float_dec_to_hex_up(long double f, int preci, int *count);
void my_putwint(char c);
int my_putwchar(wchar_t *str);
int my_wcharlen(wchar_t *str);

void check_modulo(va_list ap, char *str, int *i, int *count);
void check_lm(va_list ap, char *str, int *i, int *count);
void check_option(va_list ap, char *str, int *i, int *count);
int my_printf(const char *format, ...);

int my_compute_power_rec(int nb, int p);
int my_strlen(char const *);
void my_putchar(char);
int my_putstr(char const *);
char *my_strdup(char const *);
int my_getnbr(char const *str);
#endif
