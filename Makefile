CXX = clang++
CXXFLAGS = -std=c++17 -Wall -Wextra -Wpedantic -g
matrix_test: src/main.cpp src/matrix.cpp src/matrix.hpp
	$(CXX) $(CXXFLAGS) src/main.cpp src/matrix.cpp -o matrix_test
.PHONY: all clean

all: matrix_test

clean:
	rm -f matrix_test
