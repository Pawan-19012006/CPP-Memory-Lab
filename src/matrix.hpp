#ifndef MATRIX_HPP
#define MATRIX_HPP

class Matrix{
    int row;
    int col;
    int* data;

    public:
    Matrix(int r, int c) : row(r), col(c), data(nullptr){
        data = new int[r * c]{};
    }
    ~Matrix(){
        delete[] data;
    }
};

#endif