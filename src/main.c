#include <stdio.h>
#include "store.h"
#include "utils.h"

void menu(void);
void parse_demo(void);

int main() {
    Store store;
    char key[64];
    char value[128];
    char *result;
    int choice;

    init_store(&store);

    while (1) {
        banner();
        menu();
        printf("Choice: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 6)
            break;

        switch (choice) {
            case 1:
                read_line("Key: ", key, 64);
                read_line("Value: ", value, 128);
                set_value(&store, key, value);
                break;

            case 2:
                read_line("Key: ", key, 64);
                result = get_value(&store, key);

                if (result)
                    printf("Value: %s\n", result);
                else
                    puts("Not found.");
                break;

            case 3:
                read_line("Key: ", key, 64);
                delete_value(&store, key);
                break;

            case 4:
                display_store(&store);
                break;

            case 5:
                parse_demo();
                break;

            default:
                puts("Invalid choice.");
        }

        puts("");
    }

    return 0;
}