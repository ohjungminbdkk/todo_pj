#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "todo.h"

void print_usage(void) {
    printf("usage:\n");
    printf("  ./todo_app add \"task\"\n");
    printf("  ./todo_app list\n");
}

int main(int argc, char *argv[]) {

    if (argc < 2) {
        print_usage();
        return 1;
    }

    if (strcmp(argv[1], "add") == 0) {

        if (argc < 3) {
            printf("please enter task\n");
            return 1;
        }

        add_task(argv[2]);

    } else if (strcmp(argv[1], "list") == 0) {

        list_tasks();
    } else if (strcmp(argv[1], "del") == 0) {

        if (argc < 3) {
            printf("please enter number\n");
            return 1;
        }
        delete_task(atoi(argv[2]));

    } else {
        print_usage();
        return 1;
    }

    return 0;
}
