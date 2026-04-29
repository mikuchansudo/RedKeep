#ifndef ENTRY_H
#define ENTRY_H

typedef struct Entry {
    char key[64];
    char value[128];
    struct Entry *next;
} Entry;

Entry* create_entry(const char *key, const char *value);

#endif