#include "../include/Matrix.h"


#include <iostream>
#include <stdexcept>

//=====================
// Constructors
//=====================

Matrix::Matrix()
    : rows(0), cols(0)
    {

    }

Matrix::Matrix(std::size_t rows, std::size_t cols)
    : rows(rows),
    cols(cols),
    data(rows * cols, 0.0)
    {

    }

//=====================
// Getters
//====================

std::size_t Matrix::getRows() const
{
    return rows;
}

std::size_t Matrix::getCols() const
{
    return cols;
}

//=====================
// Element Access
//=====================

double& Matrix::operator()(std::size_t row, std::size_t col) 
{
    if(row >= rows || col > cols)
        throw
        std::out_of_range("Matrix index out of range");

    return data[row * cols + col];
}

const double& Matrix::operator()(std::size_t row, std::size_t col) const
{
    if(row >= rows || col >= cols)
        throw
        std::out_of_range("Matrix index out of range");

        return data[row * cols + col];
}

//=====================
//  Addition
//=====================

Matrix Matrix::operator+(const Matrix& other) const
{
    if(rows != other.rows || cols != other.cols)
                        throw
            std::invalid_argument("Matrix sizes must match");

            Matrix result(rows, cols);

            for(std::size_t i = 0; i < data.size(); i++)
            result.data[i] = data[i] + other.data[i];

            return result;
}

//===================
// Subtract
//===================

Matrix Matrix::operator-(const Matrix& other) const
{
    if(rows != other.rows || cols != other.cols)
                throw
    std::invalid_argument("Matrix sizes must match");

    Matrix result(rows, cols);

    for(std::size_t i = 0; i < data.size(); i++)
    result.data[i] = data[i] - other.data[i];

    return result;
}

//===================
// Multiplication
//===================

Matrix Matrix::operator*(const Matrix& other)const
{
    if(cols != other.rows)
        throw
    std::invalid_argument("Invalid matrix dimensions.");

    Matrix result(rows, other.cols);
    for(std::size_t i = 0; i < rows;i++)
    {
        for(std::size_t j = 0; j < other.cols; j++)
        {
            double sum = 0.0;

            for(std::size_t k = 0; k < cols; k++)
            {
                sum += (*this)(i, k) * other(k, j);
            }
            result(i, j) = sum;
        }
    }
        return result;
}

//=======================
// Transpose
//=======================

Matrix Matrix::transpose() const
{
    Matrix result(cols, rows);

    for(std::size_t i = 0; i < rows; i++)
    {
        for(std::size_t j = 0; j < cols; j++){
            
            result(j, i) = (*this)(i, j);
        }
    }

    return result;
}

//=========================
//  Print
//=========================


void Matrix::print()const
{
    for(std::size_t i = 0; i < rows; i++)
    {
        for(std::size_t j = 0; j < cols; j++)
        {
            std::cout << (*this)(i, j) << " ";
        }

        std:: cout << '\n';
    }
}