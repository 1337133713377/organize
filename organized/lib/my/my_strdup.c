/*
** EPITECH PROJECT, 2026
** organized
** File description:
** my_strdup
*/

#include <stdlib.h>
#include "my.h"

char *my_strdup(char const *str)
{
    char *dup = malloc(my_strlen(str) + 1);
    int i = 0;

    if (dup == NULL)
        return NULL;
    while (str[i] != '\0') {
        dup[i] = str[i];
        i++;
    }
    dup[i] = '\0';
    return dup;
}
