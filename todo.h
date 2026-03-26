#ifndef TODO_H
#define TODO_H

#define TASK_FILE "task.txt"
#define MAX_LINE 512

/* add task */
void add_task(const char *content);

/* show tasks */
void list_tasks(void);

/* del task */
void delete_task(int target_number);
#endif
