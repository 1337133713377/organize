/*
** EPITECH PROJECT, 2026
** organized
** File description:
** add
*/

#include "organized.h"

int add(void *data, char **args)
{
    workshop_t *ws = data;
    node_t *node = NULL;

    for (int i = 0; args[i] != NULL && args[i + 1] != NULL; i += 2) {
        node = malloc(sizeof(node_t));
        node->type = my_strdup(args[i]);
        node->name = my_strdup(args[i + 1]);
        node->id = ws->next_id;
        node->next = ws->list;
        ws->list = node;
        ws->next_id++;
        print_item(node, " added.\n");
    }
    return 0;
}
