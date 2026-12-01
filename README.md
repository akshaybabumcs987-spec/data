# Data Structures Lab - Simple C Programs

This folder contains beginner-friendly, menu-driven C programs based on the
uploaded 20MCA135 Data Structures Lab list.

## Programs
1. `01_array_operations.c` - insert, delete, search, display, sort, reverse
2. `02_stack_operations.c` - push, pop, peek, display
3. `03_queue_operations.c` - enqueue, dequeue, peek, display
4. `04_circular_queue_operations.c` - circular enqueue, dequeue, peek, display
5. `05_singly_linked_list.c` - insert at beginning/end/position; delete at beginning/end/by value; search, display, reverse
6. `06_doubly_linked_list.c` - insert at beginning/end/position; delete at beginning/end/by value; search, forward/backward display
7. `07_circular_linked_list.c` - insert at beginning/end; delete at beginning/end/by value; search, display
8. `08_set_using_bit_string.c` - add/remove/display, union, intersection, difference, membership
9. `09_binary_search_tree.c` - insert, delete, search, inorder, preorder, postorder
10. `10_prims_algorithm.c` - Prim's minimum spanning tree
11. `11_kruskals_algorithm.c` - Kruskal's minimum spanning tree
12. `12_dijkstras_algorithm.c` - Dijkstra's shortest paths
13. `13_topological_sorting.c` - topological sort using indegrees
14. `14_dfs.c` - depth-first search
15. `15_bfs.c` - breadth-first search
16. `16_gcc_gdb_gprof_guide.txt` - GCC options, GDB commands and GPROF steps

## Compile and run
Open a terminal in this folder. For example:

```bash
gcc -Wall -Wextra 05_singly_linked_list.c -o linked_list
./linked_list
```

Compile any other source file in the same way, replacing the filename and
executable name. Each `.c` file has its own `main()` function, so compile
programs separately, not all together.

## Input conventions
- Graph vertices are numbered from `0` to `n-1`.
- Graph programs that read an adjacency matrix expect one row at a time.
- For Prim's and Dijkstra's matrix input, `0` means there is no edge.
- Dijkstra's algorithm expects non-negative edge weights.
- The bit-string set program supports elements from `0` through `31`.
- The circular queue has a small fixed capacity of 5 to make its behavior easy to test.

These are simple lab-practice implementations. Check your lab instructor's
required input/output format before submitting them.
