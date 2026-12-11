/*
** EPITECH PROJECT, 2026
** organized
** File description:
** del
*/

#include "organized.h"

static void del_one(workshop_t *ws, int id)
{
    node_t **cur = &ws->list;
    node_t *tmp = NULL;

    while (*cur != NULL && (*cur)->id != id)
        cur = &(*cur)->next;
    if (*cur == NULL)
        return;
    tmp = *cur;
    *cur = tmp->next;
    print_item(tmp, " deleted.\n");
    free(tmp);
}

int del(void *data, char **args)
{
    for (int i = 0; args[i] != NULL; i++)
        del_one(data, my_getnbr(args[i]));
    return 0;
}
