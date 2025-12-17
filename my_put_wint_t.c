/*
** EPITECH PROJECT, 2025
** my_putwint
** File description:
** Display the char pass as parameter
*/
#include <wctype.h>
#include <unistd.h>
#include "./my.h"

void my_putwint(char c)
{
    write(1, &c, 1);
}
