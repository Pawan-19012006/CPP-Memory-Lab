# C++ Memory Lab

A compact, hands-on C++ project focused on understanding how memory is represented, accessed, allocated, and managed in a program.

The project uses small experiments and a simple dynamically allocated matrix to turn C++ memory concepts into practical engineering experience.

## What this project explores

- Memory addresses, pointers, references, and indirection
- Arrays, pointer arithmetic, and contiguous memory
- Automatic storage duration and dynamic memory allocation
- `new`, `delete`, `new[]`, and `delete[]`
- Memory ownership, leaks, and dangling pointers
- Two-dimensional data represented in a contiguous row-major layout
- Basic matrix operations and memory access patterns
- Constructors, destructors, and introductory RAII
- Manual memory management compared with `std::vector`

## The central implementation

The main engineering exercise is a dynamic matrix backed by one contiguous allocation.

For a matrix with `rows` rows and `cols` columns, an element at `(row, col)` can be located using:

```cpp
index = row * cols + col;
```

Building this gives practical experience with allocation, indexing, data layout, resource ownership, and cleanup. The matrix is intentionally small and focused: the aim is to understand the memory decisions behind the implementation, not to build a general-purpose linear algebra library.

## How this contributes to my systems engineering journey

This project is a foundation-building step toward systems programming, GPU programming, and CUDA.

Understanding pointers, memory layout, contiguous storage, allocation, and resource lifetime is important before working closer to hardware. These ideas help explain how data is represented and accessed, why memory access patterns matter, and how software manages resources.

The matrix implementation provides a concrete example of these concepts working together. Its contiguous row-major storage also gives an initial mental model for thinking about data layout and memory access in computational workloads.

This project is not a CUDA project and does not attempt GPU programming. It builds the C++ memory fundamentals that I want to carry forward into learning CUDA next.

## Build and run

Requires a C++17 compiler such as `g++` or `clang++`.

From the repository root:

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -Wpedantic -g \
    experiments/addresses.cpp -o build/addresses
./build/addresses
```

The `build/` directory is intended for generated executables and should be excluded from version control.

## Project philosophy

- Learn by implementing and inspecting real program behavior.
- Keep experiments small and purposeful.
- Understand the code rather than copying a finished implementation.
- Compile with warnings enabled.
- Make memory ownership and cleanup explicit.
- Focus on concepts that form a useful foundation for systems engineering and future CUDA work.

---

**Language:** C++17  
**Focus:** Memory fundamentals · Systems programming · Data layout · Resource management  
**Status:** In progress
