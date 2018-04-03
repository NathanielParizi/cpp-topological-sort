# Topological sort in C++

Kahn’s algorithm counts incoming edges and enqueues vertices as soon as their prerequisites are satisfied. A partial ordering signals a cycle.

## Big O complexity

O(V + E) time and O(V) auxiliary space with an existing adjacency list.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
0
1
2
3
```
