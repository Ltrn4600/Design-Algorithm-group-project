# Project Implementation Plan

## Required modules

| Module | Responsibility | Key output |
|---|---|---|
| 1. Scenario input | Load or generate task scenarios and validate mandatory-task rules | Validated task dataset |
| 2. Sorting | Rank every task using Merge Sort or Quick Sort | Ranked list including mandatory status |
| 3. Greedy | Select by importance / study-time ratio, respecting mandatory task and capacity | Feasible heuristic plan |
| 4. Dynamic Programming | Solve the mandatory-constrained 0/1 Knapsack problem | Optimal plan and DP table |
| 5. Backtracking | Recursively explore include/exclude decisions | Optimal plan and feasible-solution count |
| 6. Branch and Bound | Explore include/exclude branches with a safe upper bound | Best plan and explored/pruned node counts |
| 7. Performance | Measure and compare all four selection methods | Result tables, timing, complexity discussion |

## Suggested implementation sequence

1. Define and validate the shared `Task`, `Scenario`, and `Plan` data structures.
2. Prepare at least two reproducible scenarios (10–12 tasks each).
3. Implement task ranking independently of selection.
4. Implement Greedy, then DP, Backtracking, and Branch and Bound.
5. Add independent plan validation and cross-check optimal importance.
6. Measure execution time using `clock()`; avoid reporting tiny measurements as zero.
7. Produce comparison tables and document time/space complexity.

## Mandatory-task handling

A simple way to enforce the mandatory condition in selection algorithms is to preselect the mandatory task, subtract its study time from the capacity, add its importance to the base score, and run the remaining selection logic on optional tasks only. Check that the mandatory task is feasible before running any algorithm.

## Important algorithm distinction

Greedy selection by importance-to-time ratio is a heuristic for the 0/1 problem and can be suboptimal. Dynamic Programming, exhaustive Backtracking, and correctly bounded Branch and Bound should return the same optimal importance score for a given scenario.

## Test checklist

- [ ] 10–12 tasks in each scenario.
- [ ] Exactly one mandatory task per scenario.
- [ ] Mandatory task fits within the time budget.
- [ ] At least two scenarios, including a low-importance mandatory task relative to its time cost.
- [ ] Sorting returns every task exactly once and does not select a plan.
- [ ] Every selection plan includes the mandatory task and stays within capacity.
- [ ] Each task is selected at most once.
- [ ] DP, Backtracking, and Branch and Bound agree on optimal importance.
- [ ] Greedy's result is compared honestly against the optimum.
- [ ] Execution time and algorithm-specific counts are recorded.
