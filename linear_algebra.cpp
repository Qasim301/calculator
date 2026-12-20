/*#include <iostream>
#include <iomanip>
#include "common.h"
#include "linear_algebra.h"

using namespace std;

void inputMatrix(double matrix[3][3], int rows, int cols, const char* name) {
    cout << "\nEnter elements for Matrix " << name << " (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "  " << name << "[" << i + 1 << "][" << j + 1 << "]: ";
            matrix[i][j] = getDoubleInput("");
        }
    }
}

void displayMatrix(const double matrix[3][3], int rows, int cols, const char* title) {
    cout << "\n" << title << " (" << rows << "x" << cols << "):\n";
    cout << fixed << setprecision(2);
    for (int i = 0; i < rows; i++) {
        cout << "  | ";
        for (int j = 0; j < cols; j++) {
            cout << setw(9) << matrix[i][j] << " ";
        }
        cout << "|\n";
    }
}

void matrixAddSubtract() {
    printHeader("MATRIX ADDITION AND SUBTRACTION");
    cout << "Select Operation:\n";
    cout << "  1. Matrix Addition (C = A + B)\n";
    cout << "  2. Matrix Subtraction (C = A - B)\n";

    int op = getIntInput("Enter option (1-2): ");
    if (op != 1 && op != 2) {
        cout << "\nInvalid option! Please choose 1 or 2.\n";
        return;
    }

    if (op == 1) {
        cout << "\nFormula: C[i][j] = A[i][j] + B[i][j]\n";
    } else {
        cout << "\nFormula: C[i][j] = A[i][j] - B[i][j]\n";
    }
    cout << "Note: Both matrices must have identical dimensions (2 or 3).\n\n";

    int rowsA = getIntInput("Enter rows for Matrix A (2 or 3): ");
    int colsA = getIntInput("Enter columns for Matrix A (2 or 3): ");
    int rowsB = getIntInput("Enter rows for Matrix B (2 or 3): ");
    int colsB = getIntInput("Enter columns for Matrix B (2 or 3): ");

    if (rowsA < 2 || rowsA > 3 || colsA < 2 || colsA > 3 ||
        rowsB < 2 || rowsB > 3 || colsB < 2 || colsB > 3) {
        cout << "\nError: Dimensions must be between 2 and 3.\n";
        return;
    }

    if (rowsA != rowsB || colsA != colsB) {
        cout << "\nError: Matrix dimensions must match for addition/subtraction!\n";
        return;
    }

    double A[3][3] = {{0}};
    double B[3][3] = {{0}};
    double C[3][3] = {{0}};

    inputMatrix(A, rowsA, colsA, "A");
    inputMatrix(B, rowsB, colsB, "B");

    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsA; j++) {
            if (op == 1) {
                C[i][j] = A[i][j] + B[i][j];
            } else {
                C[i][j] = A[i][j] - B[i][j];
            }
        }
    }

    printDivider();
    displayMatrix(A, rowsA, colsA, "Matrix A");
    displayMatrix(B, rowsB, colsB, "Matrix B");
    displayMatrix(C, rowsA, colsA, (op == 1) ? "Result (A + B)" : "Result (A - B)");
    cout << "\nExplanation: Each corresponding element at position [i][j] was "
         << ((op == 1) ? "added." : "subtracted.") << "\n";
    totalCalculations++;
}

void matrixMultiplication() {
    printHeader("MATRIX MULTIPLICATION");
    cout << "Formula: C[i][j] = sum over k of (A[i][k] x B[k][j])\n";
    cout << "Condition: Columns of Matrix A must equal Rows of Matrix B.\n\n";

    int rowsA = getIntInput("Enter rows for Matrix A (2 or 3): ");
    int colsA = getIntInput("Enter columns for Matrix A (2 or 3): ");
    int rowsB = getIntInput("Enter rows for Matrix B (2 or 3): ");
    int colsB = getIntInput("Enter columns for Matrix B (2 or 3): ");

    if (rowsA < 2 || rowsA > 3 || colsA < 2 || colsA > 3 ||
        rowsB < 2 || rowsB > 3 || colsB < 2 || colsB > 3) {
        cout << "\nError: All matrix dimensions must be 2 or 3.\n";
        return;
    }

    if (colsA != rowsB) {
        cout << "\nError: Cannot multiply! Columns of A (" << colsA
             << ") must equal Rows of B (" << rowsB << ").\n";
        return;
    }

    double A[3][3] = {{0}};
    double B[3][3] = {{0}};
    double C[3][3] = {{0}};

    inputMatrix(A, rowsA, colsA, "A");
    inputMatrix(B, rowsB, colsB, "B");

    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            C[i][j] = 0.0;
            for (int k = 0; k < colsA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printDivider();
    displayMatrix(A, rowsA, colsA, "Matrix A");
    displayMatrix(B, rowsB, colsB, "Matrix B");
    displayMatrix(C, rowsA, colsB, "Result (A x B)");
    cout << "\nExplanation: Computed dot products of rows of A with columns of B.\n";
    totalCalculations++;
}

void matrixTranspose() {
    printHeader("MATRIX TRANSPOSE");
    cout << "Formula: T[j][i] = A[i][j]\n\n";

    int rows = getIntInput("Enter number of rows (2 or 3): ");
    int cols = getIntInput("Enter number of columns (2 or 3): ");

    if (rows < 2 || rows > 3 || cols < 2 || cols > 3) {
        cout << "\nError: Dimensions must be 2 or 3.\n";
        return;
    }

    double A[3][3] = {{0}};
    double T[3][3] = {{0}};

    inputMatrix(A, rows, cols, "A");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            T[j][i] = A[i][j];
        }
    }

    printDivider();
    displayMatrix(A, rows, cols, "Original Matrix A");
    displayMatrix(T, cols, rows, "Transpose Matrix (A^T)");
    cout << "\nExplanation: Rows and columns were swapped to form the transpose.\n";
    totalCalculations++;
}

void matrixDeterminant() {
    printHeader("MATRIX DETERMINANT (2x2 AND 3x3)");
    int size = getIntInput("Enter square matrix size (2 for 2x2, 3 for 3x3): ");

    if (size != 2 && size != 3) {
        cout << "\nError: Only 2x2 and 3x3 matrices are supported.\n";
        return;
    }

    double A[3][3] = {{0}};

    if (size == 2) {
        cout << "\nFormula (2x2): det(A) = (a11 x a22) - (a12 x a21)\n";
        inputMatrix(A, 2, 2, "A");
        double det = (A[0][0] * A[1][1]) - (A[0][1] * A[1][0]);

        printDivider();
        displayMatrix(A, 2, 2, "Matrix A");
        cout << fixed << setprecision(2);
        cout << "\nResult: Determinant det(A) = " << det << "\n";
        cout << "Explanation: Computed (a11*a22 - a12*a21) for the 2x2 matrix.\n";
        totalCalculations++;
    } else {
        cout << "\nFormula (3x3): det(A) = a11(a22*a33 - a23*a32) - a12(a21*a33 - a23*a31) + a13(a21*a32 - a22*a31)\n";
        inputMatrix(A, 3, 3, "A");

        double term1 = A[0][0] * ((A[1][1] * A[2][2]) - (A[1][2] * A[2][1]));
        double term2 = A[0][1] * ((A[1][0] * A[2][2]) - (A[1][2] * A[2][0]));
        double term3 = A[0][2] * ((A[1][0] * A[2][1]) - (A[1][1] * A[2][0]));
        double det = term1 - term2 + term3;

        printDivider();
        displayMatrix(A, 3, 3, "Matrix A");
        cout << fixed << setprecision(2);
        cout << "\nResult: Determinant det(A) = " << det << "\n";
        cout << "Explanation: Expanded along the first row using 2x2 minors.\n";
        totalCalculations++;
    }
}

void linearAlgebraMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[1] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 2: LINEAR ALGEBRA");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << "  1. Matrix Addition & Subtraction\n";
        cout << "  2. Matrix Multiplication\n";
        cout << "  3. Matrix Transpose\n";
        cout << "  4. Determinant (2x2 and 3x3)\n";
        cout << "  5. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-5): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    matrixAddSubtract();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    matrixMultiplication();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    matrixTranspose();
                } while (askRepeatCalculation());
                break;
            case 4:
                do {
                    matrixDeterminant();
                } while (askRepeatCalculation());
                break;
            case 5:
                cout << "\nReturning to NEXUS Homepage...\n";
                break;
            default:
                cout << "\nInvalid menu selection! Please choose 1-5.\n";
                break;
        }
    } while (choice != 5);
}
*/
#include <iostream>
#include <iomanip>
#include "common.h"
#include "linear_algebra.h"

using namespace std;


// Counts how many times this menu is opened
int linearMenuVisitCount = 0;


// =====================================================
// INPUT MATRIX
// =====================================================
void inputMatrix(double matrix[3][3], int rows, int cols, char name) {

    cout << "\nEnter elements for Matrix " << name
         << " (" << rows << "x" << cols << "):\n";

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            cout << name << "[" << i + 1 << "][" << j + 1 << "]: ";
            cin >> matrix[i][j];

        }
    }
}


// =====================================================
// DISPLAY MATRIX
// =====================================================
void displayMatrix(double matrix[3][3], int rows, int cols, char name) {

    cout << "\nMatrix " << name << " (" << rows << "x" << cols << "):\n";

    cout << fixed << setprecision(2);

    for (int i = 0; i < rows; i++) {

        cout << "| ";

        for (int j = 0; j < cols; j++) {

            cout << setw(9) << matrix[i][j] << " ";

        }

        cout << "|\n";
    }
}


// =====================================================
// MATRIX ADDITION AND SUBTRACTION
// =====================================================
void matrixAddSubtract() {

    cout << "\n============================================\n";
    cout << "       MATRIX ADDITION AND SUBTRACTION\n";
    cout << "============================================\n";

    cout << "Select Operation:\n";
    cout << "1. Matrix Addition (A + B)\n";
    cout << "2. Matrix Subtraction (A - B)\n";

    int op;

    cout << "Enter option (1-2): ";
    cin >> op;

    while (op < 1 || op > 2) {

        cout << "Invalid option! Enter 1 or 2: ";
        cin >> op;

    }

    if (op == 1) {

        cout << "\nFormula: C[i][j] = A[i][j] + B[i][j]\n";

    }

    else {

        cout << "\nFormula: C[i][j] = A[i][j] - B[i][j]\n";

    }

    cout << "\nBoth matrices must have the same dimensions.\n";

    int rowsA, colsA, rowsB, colsB;

    cout << "\nEnter rows for Matrix A (2 or 3): ";
    cin >> rowsA;

    while (rowsA < 2 || rowsA > 3) {
        cout << "Enter 2 or 3: ";
        cin >> rowsA;
    }

    cout << "Enter columns for Matrix A (2 or 3): ";
    cin >> colsA;

    while (colsA < 2 || colsA > 3) {
        cout << "Enter 2 or 3: ";
        cin >> colsA;
    }

    cout << "Enter rows for Matrix B (2 or 3): ";
    cin >> rowsB;

    while (rowsB < 2 || rowsB > 3) {
        cout << "Enter 2 or 3: ";
        cin >> rowsB;
    }

    cout << "Enter columns for Matrix B (2 or 3): ";
    cin >> colsB;

    while (colsB < 2 || colsB > 3) {
        cout << "Enter 2 or 3: ";
        cin >> colsB;
    }

    if (rowsA != rowsB || colsA != colsB) {

        cout << "\nError: Both matrices must have the same dimensions!\n";

        return;
    }

    double A[3][3] = {0};
    double B[3][3] = {0};
    double C[3][3] = {0};

    inputMatrix(A, rowsA, colsA, 'A');

    inputMatrix(B, rowsB, colsB, 'B');

    for (int i = 0; i < rowsA; i++) {

        for (int j = 0; j < colsA; j++) {

            if (op == 1) {

                C[i][j] = A[i][j] + B[i][j];

            }

            else {

                C[i][j] = A[i][j] - B[i][j];

            }
        }
    }

    cout << "\n--------------------------------------------\n";

    displayMatrix(A, rowsA, colsA, 'A');

    displayMatrix(B, rowsB, colsB, 'B');

    if (op == 1) {

        cout << "\nResult (A + B):\n";

    }

    else {

        cout << "\nResult (A - B):\n";

    }

    displayMatrix(C, rowsA, colsA, 'C');

    cout << "\nExplanation: Corresponding elements of both matrices were calculated.\n";

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// MATRIX MULTIPLICATION
// =====================================================
void matrixMultiplication() {

    cout << "\n============================================\n";
    cout << "           MATRIX MULTIPLICATION\n";
    cout << "============================================\n";

    cout << "Formula: C[i][j] = Sum of (A[i][k] * B[k][j])\n";

    cout << "Condition: Columns of A must equal Rows of B.\n";

    int rowsA, colsA, rowsB, colsB;

    cout << "\nEnter rows for Matrix A (2 or 3): ";
    cin >> rowsA;

    while (rowsA < 2 || rowsA > 3) {
        cout << "Enter 2 or 3: ";
        cin >> rowsA;
    }

    cout << "Enter columns for Matrix A (2 or 3): ";
    cin >> colsA;

    while (colsA < 2 || colsA > 3) {
        cout << "Enter 2 or 3: ";
        cin >> colsA;
    }

    cout << "Enter rows for Matrix B (2 or 3): ";
    cin >> rowsB;

    while (rowsB < 2 || rowsB > 3) {
        cout << "Enter 2 or 3: ";
        cin >> rowsB;
    }

    cout << "Enter columns for Matrix B (2 or 3): ";
    cin >> colsB;

    while (colsB < 2 || colsB > 3) {
        cout << "Enter 2 or 3: ";
        cin >> colsB;
    }

    if (colsA != rowsB) {

        cout << "\nError: Columns of A must equal Rows of B!\n";

        return;
    }

    double A[3][3] = {0};
    double B[3][3] = {0};
    double C[3][3] = {0};

    inputMatrix(A, rowsA, colsA, 'A');

    inputMatrix(B, rowsB, colsB, 'B');

    for (int i = 0; i < rowsA; i++) {

        for (int j = 0; j < colsB; j++) {

            C[i][j] = 0;

            for (int k = 0; k < colsA; k++) {

                C[i][j] = C[i][j] + (A[i][k] * B[k][j]);

            }
        }
    }

    cout << "\n--------------------------------------------\n";

    displayMatrix(A, rowsA, colsA, 'A');

    displayMatrix(B, rowsB, colsB, 'B');

    cout << "\nResult of Matrix Multiplication:\n";

    displayMatrix(C, rowsA, colsB, 'C');

    cout << "\nExplanation: Rows of A were multiplied with columns of B.\n";

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// MATRIX TRANSPOSE
// =====================================================
void matrixTranspose() {

    cout << "\n============================================\n";
    cout << "              MATRIX TRANSPOSE\n";
    cout << "============================================\n";

    cout << "Formula: T[j][i] = A[i][j]\n";

    int rows, cols;

    cout << "\nEnter number of rows (2 or 3): ";
    cin >> rows;

    while (rows < 2 || rows > 3) {
        cout << "Enter 2 or 3: ";
        cin >> rows;
    }

    cout << "Enter number of columns (2 or 3): ";
    cin >> cols;

    while (cols < 2 || cols > 3) {
        cout << "Enter 2 or 3: ";
        cin >> cols;
    }

    double A[3][3] = {0};
    double T[3][3] = {0};

    inputMatrix(A, rows, cols, 'A');

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            T[j][i] = A[i][j];

        }
    }

    cout << "\n--------------------------------------------\n";

    displayMatrix(A, rows, cols, 'A');

    cout << "\nTranspose Matrix:\n";

    displayMatrix(T, cols, rows, 'T');

    cout << "\nExplanation: Rows and columns were swapped.\n";

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// MATRIX DETERMINANT
// =====================================================
void matrixDeterminant() {

    cout << "\n============================================\n";
    cout << "             MATRIX DETERMINANT\n";
    cout << "============================================\n";

    int size;

    cout << "Enter matrix size (2 or 3): ";
    cin >> size;

    while (size != 2 && size != 3) {

        cout << "Only 2 or 3 are allowed. Enter again: ";
        cin >> size;

    }

    double A[3][3] = {0};

    if (size == 2) {

        cout << "\nFormula: det(A) = (a11 * a22) - (a12 * a21)\n";

        inputMatrix(A, 2, 2, 'A');

        double det = (A[0][0] * A[1][1]) - (A[0][1] * A[1][0]);

        cout << "\n--------------------------------------------\n";

        displayMatrix(A, 2, 2, 'A');

        cout << "\nDeterminant = " << fixed << setprecision(2) << det << "\n";

        cout << "Explanation: Multiplied the main diagonal and subtracted the other diagonal.\n";

        totalCalculations = totalCalculations + 1;

    }

    else {

        cout << "\nFormula: det(A) = a11(a22*a33 - a23*a32)\n";
        cout << "         - a12(a21*a33 - a23*a31)\n";
        cout << "         + a13(a21*a32 - a22*a31)\n";

        inputMatrix(A, 3, 3, 'A');

        double term1 = A[0][0] * ((A[1][1] * A[2][2]) - (A[1][2] * A[2][1]));

        double term2 = A[0][1] * ((A[1][0] * A[2][2]) - (A[1][2] * A[2][0]));

        double term3 = A[0][2] * ((A[1][0] * A[2][1]) - (A[1][1] * A[2][0]));

        double det = term1 - term2 + term3;

        cout << "\n--------------------------------------------\n";

        displayMatrix(A, 3, 3, 'A');

        cout << "\nDeterminant = " << fixed << setprecision(2) << det << "\n";

        cout << "Explanation: Expanded the determinant along the first row.\n";

        totalCalculations = totalCalculations + 1;

    }

}


// =====================================================
// LINEAR ALGEBRA MAIN MENU
// =====================================================
void linearAlgebraMenu() {

    linearMenuVisitCount = linearMenuVisitCount + 1;

    domainVisits[1] = linearMenuVisitCount;

    int choice = 0;

    while (choice != 5) {

        cout << "\n============================================\n";
        cout << "          DOMAIN 2: LINEAR ALGEBRA\n";
        cout << "============================================\n";

        cout << "Menu Opened: " << linearMenuVisitCount << " time(s)\n";

        cout << "\n--------------------------------------------\n";

        cout << "1. Matrix Addition & Subtraction\n";
        cout << "2. Matrix Multiplication\n";
        cout << "3. Matrix Transpose\n";
        cout << "4. Determinant (2x2 and 3x3)\n";
        cout << "5. Return to Homepage\n";

        cout << "\n--------------------------------------------\n";

        cout << "Enter your choice (1-5): ";
        cin >> choice;

        while (choice < 1 || choice > 5) {

            cout << "Invalid choice! Enter 1 to 5: ";
            cin >> choice;

        }

        switch (choice) {

            case 1: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    matrixAddSubtract();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;
            }

            case 2: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    matrixMultiplication();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;
            }

            case 3: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    matrixTranspose();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;
            }

            case 4: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    matrixDeterminant();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;
            }

            case 5: {

                cout << "\nReturning to NEXUS Homepage...\n";

                break;
            }

        }
    }
}
