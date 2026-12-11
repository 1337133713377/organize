/*
** EPITECH PROJECT, 2026
** organized
** File description:
** disp
*/

#include "organized.h"

void print_item(node_t const *node, char const *end)
{
    my_putstr(1, node->type);
    my_putstr(1, " n°");
    my_put_nbr(node->id);
    my_putstr(1, " - \"");
    my_putstr(1, node->name);
    my_putstr(1, "\"");
    my_putstr(1, end);
}

int disp(void *data, char **args)
{
    workshop_t *ws = data;

    (void)args;
    for (node_t *node = ws->list; node != NULL; node = node->next)
        print_item(node, "\n");
    return 0;
}
