/*
** EPITECH PROJECT, 2025
** my_putchar
** File description:
** Display the char pass as parameter
*/
#include <unistd.h>
#include "./my.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}
