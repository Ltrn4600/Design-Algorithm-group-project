#ifndef TASK_H
#define TASK_H

#include <stdbool.h>

#define TASK_NAME_LEN 100
#define TASK_TYPE_LEN 24
#define TASK_ID_LEN  12

typedef struct {
    char id[TASK_ID_LEN];
    char name[TASK_NAME_LEN];
    int study_time;
    int importance;
    int deadline_days;
    int difficulty; /* 1 = extremely difficult, 5 = not difficult */
    char type[TASK_TYPE_LEN];
    bool mandatory;
} Task;

typedef struct {
    const char *name;
    int available_time;
    int task_count;
    Task *tasks;
} Scenario;

#endif /* TASK_H */
