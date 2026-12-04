# Study Task Planning and Optimisation System

CST207 — Design and Analysis of Algorithms  
Implementation language: **C**

## Algorithm modules

This repository keeps a simple structure with only five algorithm folders:

```text
.
├── Sorting/
├── Greedy/
├── Dynamic_Programming/
├── Backtracking/
├── Branch_and_Bound/
├── main.c
├── Makefile
├── .gitignore
└── README.md
```

## Module responsibilities

1. **Sorting** — Merge Sort or Quick Sort to rank tasks. Sorting ranks tasks; it does not choose the final plan.
2. **Greedy** — Select tasks using a heuristic such as importance-to-study-time ratio.
3. **Dynamic_Programming** — Solve the 0/1 Knapsack selection problem optimally.
4. **Backtracking** — Search include/exclude choices recursively for an optimal feasible plan.
5. **Branch_and_Bound** — Search with upper bounds and pruning to find an optimal feasible plan.

## Coursework checks

- Each scenario contains 10–12 tasks.
- Each scenario has exactly one mandatory task.
- Every selection algorithm must include the mandatory task and stay within the time budget.
- Test at least two scenarios.
- Compare the four selection algorithms on the same scenario.
- Greedy is a heuristic and is not guaranteed to be globally optimal.
- Dynamic Programming, Backtracking, and Branch and Bound should agree on the optimal importance score.

## Build and run

Requires GCC or Clang with C11 support.

```bash
make
make run
make clean
```

Add each module's `.c` source files directly inside its corresponding folder. Keep the shared program entry point in `main.c`.
