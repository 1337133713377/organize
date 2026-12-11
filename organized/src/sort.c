/*
** EPITECH PROJECT, 2026
** organized
** File description:
** sort
*/

#include "organized.h"

static int compare(node_t *a, node_t *b, char *tag)
{
    if (my_strcmp(tag, "TYPE") == 0)
        return my_strcmp(a->type, b->type);
    if (my_strcmp(tag, "NAME") == 0)
        return my_strcmp(a->name, b->name);
    return a->id - b->id;
}

static void swap(node_t *a, node_t *b)
{
    node_t tmp = *a;

    a->type = b->type;
    a->name = b->name;
    a->id = b->id;
    b->type = tmp.type;
    b->name = tmp.name;
    b->id = tmp.id;
}

static int one_pass(node_t *list, char *tag)
{
    int swapped = 0;

    for (node_t *n = list; n != NULL && n->next != NULL; n = n->next) {
        if (compare(n, n->next, tag) > 0) {
            swap(n, n->next);
            swapped = 1;
        }
    }
    return swapped;
}

int sort(void *data, char **args)
{
    workshop_t *ws = data;

    if (args[0] == NULL)
        return 0;
    while (one_pass(ws->list, args[0]))
        continue;
    return 0;
}
