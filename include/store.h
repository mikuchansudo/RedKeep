#ifndef STORE_H
#define STORE_H

#include "entry.h"

typedef struct {
    Entry *head;
} Store;

void init_store(Store *store);
void set_value(Store *store, const char *key, const char *value);
char* get_value(Store *store, const char *key);
void delete_value(Store *store, const char *key);
void display_store(Store *store);

#endif