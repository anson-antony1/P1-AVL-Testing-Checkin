# AVL tree (C++)

A self-balancing AVL tree storing name/ID pairs, driven by a small command
parser. Coursework for a data-structures course.

`src/AVL.h` exposes the tree; insertion and removal rebalance via the four
standard rotations, so lookup stays O(log n) under adversarial insert orders.

```cpp
bool insert(string name, int id);
bool remove(int id);
```

## Build and run

```bash
cmake -S . -B build
cmake --build build
./build/main < test-io/input-files/1.txt
```

`test-io/expected-output-files/` holds 5 reference outputs; diff a run against
the matching file to check behaviour.
