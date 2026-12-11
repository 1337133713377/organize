/*
** EPITECH PROJECT, 2026
** organized
** File description:
** my_put_nbr
*/

#include <unistd.h>
#include "my.h"

void my_put_nbr(int nb)
{
    char c = '0' + nb % 10;

    if (nb >= 10)
        my_put_nbr(nb / 10);
    write(1, &c, 1);
}
