#include <stdlib.h>
#include <string.h>
#include "entry.h"

Entry* create_entry(const char *key, const char *value) {
    Entry *e = malloc(sizeof(Entry));
    strcpy(e->key, key);
    strcpy(e->value, value);
    e->next = NULL;
    return e;
}