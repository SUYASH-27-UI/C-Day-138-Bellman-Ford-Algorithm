# C-Day-138-Bellman-Ford-Algorithm
# C Day 138 – Bellman-Ford Shortest Path Algorithm

## Description
A C program that calculates shortest paths from a starting vertex in a weighted directed graph using the Bellman-Ford algorithm.

## File
- `bellman_ford.c`

## Concepts Used
- Graph Theory
- Shortest Path Algorithm
- Edge Relaxation
- Negative Edge Weights
- Negative Cycle Detection

## How to Compile
```bash
gcc bellman_ford.c -o bellman_ford
```

## How to Run
```bash
./bellman_ford
```

On Windows:
```bash
bellman_ford.exe
```

## Features
- Calculates shortest distances.
- Supports negative edge weights.
- Detects reachable negative-weight cycles.
- Reports unreachable vertices.

## Learning Outcome
Learned how Bellman-Ford finds shortest paths and detects negative-weight cycles.

## Note
The graph is directed. The algorithm runs in O(V × E) time in the worst case.
