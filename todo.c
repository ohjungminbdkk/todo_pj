#include <stdio.h>
#include "todo.h"

/* add task */
void add_task(const char *content) {
    FILE *fp;

    fp = fopen(TASK_FILE, "a"); // append mode
    if (fp == NULL) {
        perror("file open error");
        return;
    }

    fprintf(fp, "%s\n", content); // add 1line
    fclose(fp);

    printf("added: %s\n", content);
}

/* list view */
void list_tasks(void) {
    FILE *fp;
    char line[MAX_LINE];
    int number = 1;

    fp = fopen(TASK_FILE, "r");
    if (fp == NULL) {
        perror("file open error");
    return;
    }

    printf("==== TODO LIST ====\n");

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%d. %s", number, line);
        number++;
    }

    if (number == 1) {
        printf("no tasks\n");
    }

    printf("===================\n");

    fclose(fp);

}


/* del task (line number) */
void delete_task(int target_number) {
    FILE *fp;
    FILE *temp_fp;
    char line[MAX_LINE];
    int number = 1;
    int found = 0;

    if (target_number <= 0) {
        printf("invalid number\n");
        return;
    }
    
    
    fp = fopen(TASK_FILE, "r");
    if (fp == NULL) {
        perror("file open error");
        return;
     }
    
    temp_fp = fopen(TASK_FILE, "w");
    if (fp == NULL) {
        perror("temp file open error");
        fclose(fp);
        return;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        if (number == target_number) {
            found =1;
        } else {
            fputs(line, temp_fp);
        }
        number++;
    }
    fclose(fp);
    fclose(temp_fp);

    if (found) {
        remove(TASK_FILE);
        rename("temp.txt", TASK_FILE);
        printf("deleted: %d\n", target_number);
    } else {
        remove("temp.txt");
        printf("not found: %d\n", target_number);
    }
}
