# Study Task Planning and Optimisation System

CST207 — Design and Analysis of Algorithms  
Academic session: 2026/09

A C-language implementation of the Study Task Planning and Optimisation project. The system ranks study tasks and compares four selection techniques under a fixed study-time budget.

## Project requirements

- Use **10–12 study tasks per scenario**.
- Each task has a unique ID, name, positive integer study time, non-negative importance score, deadline/urgency, difficulty (1–5), task type, and mandatory status.
- Exactly **one task per scenario** is mandatory. Its study time must not exceed the available time.
- Test at least **two scenarios**, and run every selection algorithm on the same dataset and time limit within each scenario.
- Implement all five required techniques:
  1. Sorting: Merge Sort or Quick Sort (ranking only).
  2. Greedy: select by importance-to-study-time ratio, while including the mandatory task.
  3. Dynamic Programming: 0/1 Knapsack with the mandatory-task constraint.
  4. Backtracking: recursive search for the optimal feasible plan.
  5. Branch and Bound: include/exclude branching with a valid optimistic upper bound.
- Every selected plan must include the mandatory task and stay within the time limit.
- Compare Greedy, DP, Backtracking, and Branch and Bound. Record selected tasks, total time, total importance, execution time, and relevant search counts. Sorting results are reported separately.
- DP, Backtracking, and Branch and Bound should agree on the optimal importance for the same input.

> Note: Greedy is a heuristic and is not guaranteed to find the global optimum for a 0/1 Knapsack problem. The report should discuss this distinction rather than claiming that Greedy is always optimal.

## Repository layout

```text
.
├── data/                   # Scenario datasets (if stored as files)
├── docs/                   # Design notes and project documentation
├── include/                # Shared type definitions and function declarations
├── src/
│   ├── main.c              # Program entry point
│   ├── task.c              # Task input, validation, and scenario setup
│   ├── sorting.c            # Merge Sort / Quick Sort ranking
│   ├── greedy.c             # Greedy task selection
│   ├── dp.c                 # 0/1 Knapsack dynamic programming
│   ├── backtracking.c       # Recursive exhaustive search
│   ├── branch_bound.c       # Branch and Bound search
│   ├── benchmark.c          # Timing and comparison output
│   └── utils.c              # Shared helpers
├── tests/                  # Test cases and validation
├── .gitignore
├── Makefile
└── README.md
```

## Build and run

A C11 compiler such as GCC or Clang is recommended.

```bash
make
make run
```

To remove generated build files:

```bash
make clean
```

If you do not use Make, compile all source files under `src/` with the include directory, for example:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -O2 -Iinclude src/*.c -o study_planner
./study_planner
```

## Team workflow

- Keep `main` as the integration branch.
- Create one branch per feature or module, for example `feat/dp-knapsack`.
- Commit small, focused changes with descriptive messages.
- Open a Pull Request into `main`; ask another member to review it before merging.
- Do not commit executables, object files, editor settings, or temporary output.

## Correctness checks

For every scenario, validate before running algorithms:

- task count is between 10 and 12;
- task IDs are unique;
- study times are positive integers;
- importance scores are non-negative integers;
- exactly one task is mandatory;
- mandatory task time does not exceed the available time.

For each selection result, independently verify that no task is selected more than once, the mandatory task is selected, and total study time does not exceed the capacity. Compare the optimal importance returned by DP, Backtracking, and Branch and Bound.

## Academic integrity

The coursework brief states that submitted assessment work must be the students' own work and prohibits AI-generated material in the submitted assessment. Use this repository scaffold as project organisation guidance, and ensure the group independently writes, understands, tests, and documents its submitted implementation in accordance with the lecturer's rules.
