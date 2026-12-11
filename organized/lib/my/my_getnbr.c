/*
** EPITECH PROJECT, 2026
** organized
** File description:
** my_getnbr
*/

#include "my.h"

int my_getnbr(char const *str)
{
    int nb = 0;
    int i = 0;

    while (str[i] >= '0' && str[i] <= '9') {
        nb = nb * 10 + str[i] - '0';
        i++;
    }
    return nb;
}
