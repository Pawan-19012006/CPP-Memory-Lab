#include "matrix.hpp"
#include <stdexcept>
#include <iostream>

using namespace std;

Matrix :: Matrix(int r, int c) : row(r), col(c), data(nullptr){ //it is a constructor so no return type needed
    if(r<=0 || c<=0){
        throw invalid_argument("Matrix dimensions must be positive and greater than 0!");
    }
    data = new int[r*c]{};
}

Matrix :: ~Matrix(){
    delete[] data;
    data = nullptr;
}

Matrix :: Matrix(const Matrix& other) : row(other.row), col(other.col), data(nullptr){
    data = new int[row * col];

    for(int i = 0; i<row*col ; i++){
        data[i] = other.data[i];
    }
}

Matrix& Matrix:: operator=(const Matrix& other){
    if(this == &other){
        return *this;
    }
    delete[] data;
    row = other.row;
    col = other.col;
    data = new int[row * col];
    for(int i = 0; i<row*col ; i++){
        data[i] = other.data[i];
    }
    return *this;
}

int Matrix :: get(int r, int c) const{ // it is a method so return type required
    if(r>row-1 || r<0 || c<0 || c>col-1){
        throw out_of_range("Matrix index out of range");;
    }
    return data[(r*col) + c];
}

void Matrix :: set(int r, int c, int val){
    if(r>row-1 || r<0 || c<0 || c>col-1){
        throw out_of_range("Matrix index out of range");;
    }
    data[(r*col)+c] = val;
}

void Matrix :: display() const{
    for(int r = 0; r<row; r++){
        for(int c = 0; c<col; c++){
            cout << data[(r*col)+c] << " ";
        }
        cout << '\n';
    }
}