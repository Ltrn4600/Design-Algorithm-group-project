#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include "task.h"

typedef struct {
    int selected_count;
    int selected_indices[12];
    int total_time;
    int total_importance;
} Plan;

/*
 * Sorting ranks all tasks only; it does not construct a study plan.
 * Selection algorithms must always include the scenario's mandatory task.
 */
void merge_sort_tasks(Task tasks[], int left, int right);

Plan greedy_select(const Scenario *scenario);
Plan dp_select(const Scenario *scenario);
Plan backtracking_select(const Scenario *scenario);
Plan branch_and_bound_select(const Scenario *scenario);

#endif /* ALGORITHMS_H */
