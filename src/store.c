#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "store.h"

void init_store(Store *s) {
    s->head = NULL;
}

void set_value(Store *s, const char *key, const char *value) {
    Entry *cur = s->head;

    while (cur) {
        if (strcmp(cur->key, key) == 0) {
            strcpy(cur->value, value);
            return;
        }
        cur = cur->next;
    }

    Entry *e = create_entry(key, value);
    e->next = s->head;
    s->head = e;
}

char* get_value(Store *s, const char *key) {
    Entry *cur = s->head;

    while (cur) {
        if (strcmp(cur->key, key) == 0)
            return cur->value;

        cur = cur->next;
    }

    return NULL;
}

void delete_value(Store *s, const char *key) {
    Entry *cur = s->head;
    Entry *prev = NULL;

    while (cur) {
        if (strcmp(cur->key, key) == 0) {
            if (prev)
                prev->next = cur->next;
            else
                s->head = cur->next;

            free(cur);
            return;
        }

        prev = cur;
        cur = cur->next;
    }
}

void display_store(Store *s) {
    Entry *cur = s->head;

    puts("Store:");

    while (cur) {
        printf("[%s = %s]\n", cur->key, cur->value);
        cur = cur->next;
    }
}