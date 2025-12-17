/*
** EPITECH PROJECT, 2025
** count_nbr
** File description:
** Count the number of character printed in a number.
*/

int count_nbr(long long int nb)
{
    int count = 0;

    if (nb <= 0)
        ++count;
    while (nb != 0) {
        ++count;
        nb = nb / 10;
    }
    return count;
}
