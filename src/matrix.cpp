#include "matrix.hpp"
#include <stdexcept>

using namespace std;

Matrix :: Matrix(int r, int c) : row(r), col(c), data(nullptr){
    if(r<=0 || c<=0){
        throw invalid_argument("Matrix dimensions must be positive and greater than 0!");
    }
    data = new int[r*c]{};
}

Matrix :: ~Matrix(){
    delete[] data;
    data = nullptr;
}