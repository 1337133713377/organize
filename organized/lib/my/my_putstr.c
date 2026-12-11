/*
** EPITECH PROJECT, 2026
** organized
** File description:
** my_putstr
*/

#include <unistd.h>
#include "my.h"

void my_putstr(int fd, char const *str)
{
    write(fd, str, my_strlen(str));
}
