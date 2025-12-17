/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** test for the my_printf fonction
*/
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../../my.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_printf, print_hellowolrd, .init = cr_redirect_stdout)
{
    my_printf("HelloWorld");
    cr_assert_stdout_eq_str("HelloWorld");
}

Test(my_printf, my_printf_return_val_without_flags, .init = cr_redirect_stdout)
{
    int nb;

    nb = my_printf("HelloWorld\n");
    cr_assert_eq(nb, 11);
}

Test(my_printf, my_printf_return_value_with_flags, .init = cr_redirect_stdout)
{
    int nb;

    nb = my_printf("%d + %d %c %i%s", 1, 1, '=', 2, "!\n");
    cr_assert_eq(nb, 11);
}

Test(my_printf, test_return_current_num_with_flags, .init = cr_redirect_stdout)
{
    int nb;

    my_printf("totot%n", &nb);
    cr_assert_eq(nb, 5);
}

Test(my_printf, test_octal, .init = cr_redirect_stdout)
{
    my_printf("%o", 394);
    cr_assert_stdout_eq_str("612");
}

Test(my_printf, test_decimal, .init = cr_redirect_stdout)
{
    my_printf("%u", 394);
    cr_assert_stdout_eq_str("394");
}

Test(my_printf, test_hexa_low, .init = cr_redirect_stdout)
{
    my_printf("%x", 394);
    cr_assert_stdout_eq_str("18a");
}

Test(my_printf, print_hexa_up, .init = cr_redirect_stdout)
{
    my_printf("%X", 394);
    cr_assert_stdout_eq_str("18A");
}

Test(my_printf, print_hellwolrd, .init = cr_redirect_stdout)
{
    my_printf("HelloWorld");
    cr_assert_stdout_eq_str("HelloWorld");
}

Test(my_printf, print_char, .init = cr_redirect_stdout)
{
    my_printf("%c", 'r');
    cr_assert_stdout_eq_str("r");
}

Test(my_printf, print_modulo, .init = cr_redirect_stdout)
{
    my_printf("%%");
    cr_assert_stdout_eq_str("%");
}

Test(my_printf, print_float, .init = cr_redirect_stdout)
{
    my_printf("%f", -42.0000006);
    cr_assert_stdout_eq_str("-42.000001");
}

Test(my_printf, print_scientific_writing, .init = cr_redirect_stdout)
{
    my_printf("%e", -4242.69);
    cr_assert_stdout_eq_str("-4.242690e+03");
}

Test(my_printf, print_flag_g_positive_int_value, .init = cr_redirect_stdout)
{
    my_printf("%g", 42.000);
    cr_assert_stdout_eq_str("42");
}

Test(my_printf, print_flag_g_neg_rounded_value, .init = cr_redirect_stdout)
{
    my_printf("%g", -42.00096);
    cr_assert_stdout_eq_str("-42.001");
}

Test(my_printf, print_flag_g_little_value, .init = cr_redirect_stdout)
{
    my_printf("%g", 0.0000042);
    cr_assert_stdout_eq_str("4.2e-06");
}

Test(my_printf, print_flag_g_big_value, .init = cr_redirect_stdout)
{
    my_printf("%g", 420000000.0);
    cr_assert_stdout_eq_str("4.2e+08");
}

Test(my_printf, print_flag_G_positive_int_value, .init = cr_redirect_stdout)
{
    my_printf("%G", 42.000);
    cr_assert_stdout_eq_str("42");
}

Test(my_printf, print_flag_G_neg_rounded_value, .init = cr_redirect_stdout)
{
    my_printf("%G", -42.00096);
    cr_assert_stdout_eq_str("-42.001");
}

Test(my_printf, print_flag_G_little_value, .init = cr_redirect_stdout)
{
    my_printf("%G", 0.0000042);
    cr_assert_stdout_eq_str("4.2E-06");
}

Test(my_printf, print_flag_G_big_value, .init = cr_redirect_stdout)
{
    my_printf("%G", 420000000.0);
    cr_assert_stdout_eq_str("4.2E+08");
}

Test(my_printf, print_flag_a_value_under_zero, .init = cr_redirect_stdout)
{
    my_printf("%a", 0.42);
    cr_assert_stdout_eq_str("0x1.ae147ae147ae1p-2");
}

Test(my_printf, print_flag_a_with_0, .init = cr_redirect_stdout)
{
    my_printf("%a", 0);
    cr_assert_stdout_eq_str("0x0p+0");
}

Test(my_printf, print_flag_a_with_big_value_neg, .init = cr_redirect_stdout)
{
    my_printf("%a", -0.0000420042);
    cr_assert_stdout_eq_str("-0x1.605b55285ff76p-15");
}

Test(my_printf, print_flag_A_value_under_zero, .init = cr_redirect_stdout)
{
    my_printf("%A", 0.42);
    cr_assert_stdout_eq_str("0X1.AE147AE147AE1P-2");
}

Test(my_printf, print_flag_A_whith_0, .init = cr_redirect_stdout)
{
    my_printf("%A", 0);
    cr_assert_stdout_eq_str("0X0P+0");
}

Test(my_printf, print_flag_A_with_big_value_neg, .init = cr_redirect_stdout)
{
    my_printf("%A", -0.0000420042);
    cr_assert_stdout_eq_str("-0X1.605B55285FF76P-15");
}

Test(my_printf, print_prec_flag_f_with_big_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4f", -420042.980);
    cr_assert_stdout_eq_str("-420042.9800");
}

Test(my_printf, print_prec_flag_f_with_big_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.6f", 420042.980);
    cr_assert_stdout_eq_str("420042.980000");
}

Test(my_printf, print_prec_flag_f_with_lit_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.6f", 0.0000420042);
    cr_assert_stdout_eq_str("0.000042");
}

Test(my_printf, print_prec_flag_F_with_big_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4F", -420042.980);
    cr_assert_stdout_eq_str("-420042.9800");
}

Test(my_printf, print_prec_flag_F_with_big_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.6F", 420042.980);
    cr_assert_stdout_eq_str("420042.980000");
}

Test(my_printf, print_prec_flag_F_with_lit_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.6F", 0.0000420042);
    cr_assert_stdout_eq_str("0.000042");
}

Test(my_printf, print_prec_flag_e_with_lit_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4e", -0.008);
    cr_assert_stdout_eq_str("-8.0000e-03");
}

Test(my_printf, print_prec_flag_e_with_big_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4e", 420042.980);
    cr_assert_stdout_eq_str("4.2004e+05");
}

Test(my_printf, print_prec_flag_e_with_lit_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4e", 0.008);
    cr_assert_stdout_eq_str("8.0000e-03");
}

Test(my_printf, print_prec_flag_E_with_big_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4E", -420042.980);
    cr_assert_stdout_eq_str("-4.2004E+05");
}

Test(my_printf, print_prec_flag_E_with_lit_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4E", -0.008);
    cr_assert_stdout_eq_str("-8.0000E-03");
}

Test(my_printf, print_prec_flag_E_with_big_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4E", 420042.980);
    cr_assert_stdout_eq_str("4.2004E+05");
}

Test(my_printf, print_prec_flag_E_with_lit_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4E", 0.008);
    cr_assert_stdout_eq_str("8.0000E-03");
}

Test(my_printf, print_prec_flag_a_with_big_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4a", -420042.980);
    cr_assert_stdout_eq_str("-0x1.9a33p+18");
}

Test(my_printf, print_prec_flag_a_with_lit_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4a", -0.008);
    cr_assert_stdout_eq_str("-0x1.0625p-7");
}

Test(my_printf, print_prec_flag_a_with_big_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4a", 420042.980);
    cr_assert_stdout_eq_str("0x1.9a33p+18");
}

Test(my_printf, print_prec_flag_a_with_lit_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4a", 0.008);
    cr_assert_stdout_eq_str("0x1.0625p-7");
}

Test(my_printf, print_prec_flag_A_with_big_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4A", -420042.980);
    cr_assert_stdout_eq_str("-0X1.9A33P+18");
}

Test(my_printf, print_prec_flag_A_with_lit_valueneg, .init = cr_redirect_stdout)
{
    my_printf("%.4A", -0.008);
    cr_assert_stdout_eq_str("-0X1.0625P-7");
}

Test(my_printf, print_prec_flag_A_with_big_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4A", 420042.980);
    cr_assert_stdout_eq_str("0X1.9A33P+18");
}

Test(my_printf, print_prec_flag_A_with_lit_valuepos, .init = cr_redirect_stdout)
{
    my_printf("%.4A", 0.008);
    cr_assert_stdout_eq_str("0X1.0625P-7");
}
