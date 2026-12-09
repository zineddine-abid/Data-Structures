# Data Structure Visualizer

A menu-driven C++ console application built for CSC 326. The user selects a data structure, performs an operation, and sees the structure's state **before** and **after** the change — including indexes, links, head/top/front/rear, and empty/full conditions.

## Complexity Summary

### Overall space complexity

| Structure | Space complexity |
|---|---|
| Array | O(n) |
| Linked List | O(n) |
| Stack | O(n) |
| Queue | O(c) (fixed capacity, does not grow) |

### Time and auxiliary space per operation

| Operation | Array | Linked List | Stack | Queue |
|---|---|---|---|---|
| Display | O(n) time, O(1) aux | O(n) time, O(1) aux | O(n) time, O(1) aux | O(n) time, O(1) aux |
| Search | O(n) time, O(1) aux | O(n) time, O(1) aux | — | — |
| Insert / Push / Enqueue | O(n) time, O(1) aux (O(n) aux during a resize) | O(1) front / O(n) end, O(1) aux | O(1) amortized, O(1) aux | O(1) time, O(1) aux |
| Remove / Pop / Dequeue | O(n) time, O(1) aux | O(1) front / O(n) by value, O(1) aux | O(1) time, O(1) aux | O(1) time, O(1) aux |
| Front / Top / Back | — | — | O(1) time, O(1) aux | O(1) time, O(1) aux |
| size / empty / full / isEmpty | O(1) time, O(1) aux | O(1) time, O(1) aux | O(1) time, O(1) aux | O(1) time, O(1) aux |

## Contributors

- [Add team member names here]
