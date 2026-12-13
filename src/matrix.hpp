#ifndef MATRIX_HPP
#define MATRIX_HPP

class Matrix{
    private:
    int row;
    int col;
    int* data;

    public:
    Matrix(int r, int c);
    ~Matrix();
    Matrix(const Matrix& other);
    Matrix& operator=(const Matrix& other);

    int get(int r, int c) const;
    void set(int r, int c, int val);
    void display() const;
};

#endif