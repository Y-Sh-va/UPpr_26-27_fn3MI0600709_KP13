/**
*
* Solution to course project # 13
* Introduction to programming course
* Faculty of Mathematics and Informatics of Sofia University
* Winter semester 2026/2027
*
* @author Yoana Yavorova Shikova
* @idnumber 3MI0600709
* @compiler VC
*
* <предназначение на файла>
*
*/

#include <iostream>

//constants needed
const int MAX_SIZE_MATRIX = 20;
const int MAX_SIZE_DETERMINANT = 4;


//input and output functions

void inputMatrix(int matrix[][MAX_SIZE_MATRIX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cin >> matrix[i][j];
        }
    }
    return;
}

/*
void inputMenu(int operation, int matrixA[][MAX_SIZE_MATRIX], int matrixB[][MAX_SIZE_MATRIX]) {
    int rowsA, colsA, rowsB, colsB;
    if ((operation >= 1) && (operation <= 5)) {
        std::cout << "Enter the number of rows of the first matrix: ";
        std::cin >> rowsA;
        std::cout << "Enter the number of columns of the first matrix: ";
        std::cin >> colsA;
        inputMatrix(matrixA, rowsA, colsA);

        std::cout << "Enter the number of rows of the second matrix: ";
        std::cin >> rowsB;
        std::cout << "Enter the number of columns of the second matrix: ";
        std::cin >> colsB;
        inputMatrix(matrixB, rowsB, colsB);
    }
    else {
        std::cout << "Enter the number of rows of the matrix: ";
        std::cin >> rowsA;
        std::cout << "Enter the number of columns of the matrix: ";
        std::cin >> colsA;
        inputMatrix(matrixA, rowsA, colsA);
    }
}
*/

void outputMatrix(int matrix[][MAX_SIZE_MATRIX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        std::cout << "[ ";
        for (int j = 0; j < cols; j++) {
            std::cout << matrix[i][j] << " "; //подравняване на числата?
        }
        std::cout << "]\n";
    }
    return;
}

void outputDeterminant(int determinant[][MAX_SIZE_DETERMINANT], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        //identation and "det" symbol
        //magic strings? AA
        if (i == 1) {
            std::cout << "det   ";
        }
        else {
            std::cout << "      ";
        }
        
        //the rest of the output
        std::cout << "| ";
        for (int j = 0; j < cols; j++) {
            std::cout << determinant[i][j] << " "; //подравняване на числата?
        }
        std::cout << "|\n";
    }
    return;
}

//initialisation function - called after an operation is chosen
void initialisationFunc(int operation, int matrixA[][MAX_SIZE_MATRIX], int matrixB[][MAX_SIZE_MATRIX], int result[][MAX_SIZE_MATRIX]) {
    //input
    int rowsA, colsA, rowsB, colsB;
    if ((operation >= 1) && (operation <= 5)) {
        std::cout << "Enter the number of rows of the first matrix: ";
        std::cin >> rowsA;
        std::cout << "Enter the number of columns of the first matrix: ";
        std::cin >> colsA;
        inputMatrix(matrixA, rowsA, colsA);

        std::cout << "Enter the number of rows of the second matrix: ";
        std::cin >> rowsB;
        std::cout << "Enter the number of columns of the second matrix: ";
        std::cin >> colsB;
        inputMatrix(matrixB, rowsB, colsB);
    }
    else {
        std::cout << "Enter the number of rows of the matrix: ";
        std::cin >> rowsA;
        std::cout << "Enter the number of columns of the matrix: ";
        std::cin >> colsA;
        inputMatrix(matrixA, rowsA, colsA);
    }

    //call operation function
    switch (operation) {
        case 1: {
            matrixAddition(matrixA, rowsA, colsA, matrixB, rowsB, colsB, result);
            break;
        }
        case 2: {
            matrixSubtraction(matrixA, rowsA, colsA, matrixB, rowsB, colsB, result);
            break;
        }
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
    }
}

//menu
void menu(int matrixA[][MAX_SIZE_MATRIX], int matrixB[][MAX_SIZE_MATRIX], int resultMatrix[][MAX_SIZE_MATRIX]) {
    unsigned int operation;

    std::cout << "Matrix Calculator" << std::endl;;
    std::cout << "---------------------------------------------------------------------\n\n";
    std::cout << "List of supported operations:\n" << std::endl;
    std::cout << "\t1) Addition (A+B)" << std::endl;
    std::cout << "\t2) Substraction (A-B)" << std::endl;
    std::cout << "\t3) Scalar multiplication (A.k)" << std::endl;
    std::cout << "\t4) Scalar division (A/k)" << std::endl;
    std::cout << "\t5) Matrix multiplication (A.B)" << std::endl;
    std::cout << "\t6) Inversion (A^(-1)) - for 2x2 matrices" << std::endl;
    std::cout << "\t7) Transposition (At)" << std::endl;
    std::cout << "\t8) Matrix trace (tr(A))" << std::endl;
    std::cout << "\t9) Check for symmetry (A = A^(-1))" << std::endl;
    std::cout << "\t10) Singular matrix check (A = E)" << std::endl;
    std::cout << "\t11) Matrix power (A^n, n - natiral number)" << std::endl;
    std::cout << "\t12) Determinant (detA) - max matrix size: 4x4" << std::endl;
    std::cout << "\n---------------------------------------------------------------------\n\n";
    std::cout << "To choose an operation, enter its corresponding number: ";

    std::cin >> operation;
    while ((operation == 0) || (operation > 12)) {
        std::cout << "There is no such operation! Please enter another number: ";
        std::cin >> operation;
    }

    initialisationFunc(operation, matrixA, matrixB, resultMatrix);

    //end of operation
    char command;
    std::cout << "Enter C to continue using the calculator or Q to quit: ";
    std::cin >> command;
    if ((int)command == (int)'Q') {
        return;
    }
    if ((int)command == (int)'C') {
        menu(matrixA, matrixB, resultMatrix);
    }
}

//operations

void matrixAddition(int matrixA[][MAX_SIZE_MATRIX], int rowsA, int colsA, 
                    int matrixB[][MAX_SIZE_MATRIX], int rowsB, int colsB, 
                    int resultMatrix[][MAX_SIZE_MATRIX]) {
    
    //input validation
    if ((rowsA != rowsB) || (colsA != colsB)) {
        std::cout << "Error: Incompatible matrix sizes!" << std::endl;
        return;
    }

    //calculation
    int rowsR = rowsA;
    int colsR = colsA;

    for (int i = 0; i < rowsR; i++) {
        for (int j = 0; j < colsR; j++) {
            resultMatrix[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    outputMatrix(resultMatrix, rowsR, colsR);
    return;
}

void matrixSubtraction(int matrixA[][MAX_SIZE_MATRIX], int rowsA, int colsA,
                       int matrixB[][MAX_SIZE_MATRIX], int rowsB, int colsB,
                       int resultMatrix[][MAX_SIZE_MATRIX]) {

    //input validation
    if ((rowsA != rowsB) || (colsA != colsB)) {
        std::cout << "Error: Incompatible matrix sizes!" << std::endl;
        return;
    }

    //calculation
    int rowsR = rowsA;
    int colsR = colsA;

    for (int i = 0; i < rowsR; i++) {
        for (int j = 0; j < colsR; j++) {
            resultMatrix[i][j] = matrixA[i][j] - matrixB[i][j];
        }
    }

    outputMatrix(resultMatrix, rowsR, colsR);
    return;
}

void scalarMultiplication(int matrix[][MAX_SIZE_MATRIX], int rows, int cols,
                          int resultMatrix[][MAX_SIZE_MATRIX], int scalar) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            resultMatrix[i][j] = matrix[i][j] * scalar;
        }
    }
    return;
}

void scalarDivision(){}

void matrixMultiplication(){}

//obratna, etc

int main()
{
    //declaration
    int matrixA [MAX_SIZE_MATRIX][MAX_SIZE_MATRIX] = {};
    int rowsA, colsA;
    int matrixB [MAX_SIZE_MATRIX][MAX_SIZE_MATRIX] = {};
    int rowsB, colsB;
    int resultMatrix [MAX_SIZE_MATRIX][MAX_SIZE_MATRIX] = {};
    
    //initialise menu
    menu(matrixA, matrixB, resultMatrix);
}