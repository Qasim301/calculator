#ifndef LINEAR_ALGEBRA_H
#define LINEAR_ALGEBRA_H

void linearAlgebraMenu();
void inputMatrix(double matrix[3][3], int rows, int cols, const char* name);
void displayMatrix(const double matrix[3][3], int rows, int cols, const char* title);
void matrixAddSubtract();
void matrixMultiplication();
void matrixTranspose();
void matrixDeterminant();

#endif
