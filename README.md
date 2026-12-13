# C++ Memory Lab

A compact, hands-on C++ project focused on understanding how memory is represented, accessed, allocated, and managed in a program.

The project uses small experiments and a dynamically allocated matrix implementation to turn C++ memory concepts into practical engineering experience.

## What this project explores

- Memory addresses, pointers, references, and indirection
- Arrays, pointer arithmetic, and contiguous memory
- Stack and heap memory
- Dynamic memory allocation using `new`, `delete`, `new[]`, and `delete[]`
- Memory ownership, leaks, and dangling pointers
- Two-dimensional data represented in a contiguous row-major layout
- Constructors, destructors, and resource management
- Shallow copying vs. deep copying
- Copy constructors and copy assignment operators
- Self-assignment and assignment chaining
- Bounds checking and exception handling

## Project structure

```text
CPP-Memory-Lab/
├── experiments/
│   ├── addresses.cpp
│   ├── dynamic_array.cpp
│   ├── pointer_arithmetic.cpp
│   └── stack_heap.cpp
├── src/
│   ├── main.cpp
│   ├── matrix.cpp
│   └── matrix.hpp
├── Makefile
├── .gitignore
└── README.md
```

## The central implementation: Dynamic Matrix

The main engineering exercise is a dynamic matrix backed by one contiguous memory allocation.

For a matrix with `rows` rows and `cols` columns, an element at `(row, col)` is accessed using:

```cpp
index = row * cols + col;
```

The implementation covers:

- Dynamic memory allocation and initialization
- Constructors and destructors
- Bounds checking with exceptions
- Deep copying through a custom copy constructor
- Copy assignment between existing objects
- Self-assignment handling
- Assignment chaining

The copy constructor and copy assignment operator ensure that separate Matrix objects own independent memory allocations rather than sharing the same raw pointer.

The matrix is intentionally small and focused. The goal is to understand the memory decisions behind the implementation, not to build a general-purpose linear algebra library.

## Building and running

Requires a C++17-compatible compiler such as `clang++` or `g++`, and GNU Make.

Build the project:

```bash
make
```

Run the test suite:

```bash
./matrix_test
```

Clean the generated executable:

```bash
make clean
```

The Makefile handles compilation using C++17 and warning flags.

## Running individual experiments

Experiments can be compiled independently from the repository root.

For example:

```bash
mkdir -p build

clang++ -std=c++17 -Wall -Wextra -Wpedantic -g \\
    experiments/addresses.cpp -o build/addresses

./build/addresses
```

Replace `addresses.cpp` with another experiment to run it independently.

Generated executables and build artifacts are excluded from version control through `.gitignore`.

## Testing

The Matrix implementation includes tests covering:

1. Constructor and zero initialization
2. Set and get operations
3. Copy constructor and deep-copy independence
4. Copy assignment and deep-copy independence
5. Self-assignment
6. Assignment chaining
7. Bounds checking
8. Invalid matrix dimensions

The test suite uses assertions and exception handling to verify expected behavior.

## How this contributes to my systems engineering journey

This project is a foundation-building step toward systems programming, GPU programming, and CUDA.

Understanding pointers, memory layout, contiguous storage, allocation, and resource lifetime is important before working closer to hardware. These ideas help explain how data is represented and accessed, why memory access patterns matter, and how software manages resources.

The matrix implementation provides a concrete example of these concepts working together. Its contiguous row-major storage also gives an initial mental model for thinking about data layout and memory access in computational workloads.

This project is not a CUDA project and does not attempt GPU programming. It builds the C++ memory fundamentals that I want to carry forward into learning CUDA next.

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
**Status:** Completed
