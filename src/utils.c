#include <stdio.h>
#include <string.h>
#include "utils.h"

void banner(void) {
    puts("=== REDKEEP ===");
}

void read_line(const char *prompt, char *buf, int size) {
    printf("%s", prompt);
    fgets(buf, size, stdin);
    buf[strcspn(buf, "\n")] = 0;
}