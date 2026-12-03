# LeetCode Practice

A C++20 collection of solutions to algorithm and data-structure problems. Tasks are grouped by topic and include techniques such as binary search, sliding window, two pointers, sorting, and backtracking, as well as dynamic programming and work with trees, heaps, and linked lists. Each solution has tests in `tests/`.

## Requirements

- CMake 3.16 or newer
- A C++20 compiler
- Internet access during the first CMake configure, to download Catch2

## Build

From the repository root, configure and build with CMake:

```powershell
cmake -S . -B build
cmake --build build --config Debug
```

## Run tests

Run the test suite through CTest:

```powershell
ctest --test-dir build -C Debug --output-on-failure
```
