/*
** EPITECH PROJECT, 2026
** organized
** File description:
** organized
*/

#ifndef ORGANIZED_H_
    #define ORGANIZED_H_

    #include <stdlib.h>
    #include "my.h"
    #include "shell.h"

typedef struct node_s {
    char *type;
    char *name;
    int id;
    struct node_s *next;
} node_t;

typedef struct workshop_s {
    node_t *list;
    int next_id;
} workshop_t;

void print_item(node_t const *node, char const *end);

#endif
