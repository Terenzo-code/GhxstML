#include <iostream>
#include "../include/Matrix.h"

int main()
{

    Matrix A(2, 2);
    Matrix B(2, 2);

    A(0, 0) = 1;
    A(0, 1) = 2;
    A(1, 0) = 3;
    A(1, 1) = 4;

    
   B(0, 0) = 5;
   B(0, 1) = 6;
   B(1, 0) = 7;
   B(1, 1) = 8;

   Matrix C = A + B;

   std::cout << "Matrix A: \n";
   A.print();
   std::cout << "\nMatrix B: \n";
   B.print();
   std::cout << "\n A + B: \n";
   C.print();

   std::cout << "\n Transpose of A: \n";
   A.transpose().print();

   return 0;
}