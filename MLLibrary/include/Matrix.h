#pragma once 

#include <vector>
#include <cstddef>

class Matrix{

    private:
        std::size_t rows;
        std::size_t cols;
        std::vector<double> data;

    public:
        //Constructors
        Matrix();
        Matrix(std::size_t rows, std::size_t cols);

        //Get dimensions
        std::size_t getRows() const;
        std::size_t getCols() const;

        //Element access
        double& operator()(std::size_t row, std::size_t col);
        const double& operator()(std::size_t row, std::size_t col) const;

        //Matrix operations
        Matrix operator+(const Matrix& other)const;
        Matrix operator-(const Matrix& other)const;
        Matrix operator*(const Matrix& other)const;

        //Utilites
        Matrix transpose() const;
        void print() const;
        

        
};