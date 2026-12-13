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
        //magic strings? AD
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

//end of operation function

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
    //end of operation function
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
    //end of operation function
    return;
}

void scalarMultiplication(int matrix[][MAX_SIZE_MATRIX], int rows, int cols,
                          int resultMatrix[][MAX_SIZE_MATRIX], int scalar) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            resultMatrix[i][j] = matrix[i][j] * scalar;
        }
    }
    //end of operation function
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
    unsigned char command;

    //input sizes (depending on command)
    
    //input instructions for one matrix
    /*
    std::cout << "Enter the number of rows of matrix A: ";
    std::cin >> rowsA;
    std::cout << "Enter the number of columns of matrix A: ";
    std::cin >> colsA;

    //input instructions for two matrixes?
    std::cout << "Enter the number of rows of matrix A: ";
    std::cin >> rowsA;
    std::cout << "Enter the number of columns of matrix A: ";
    std::cin >> colsA;
    std::cout << "Enter the number of rows of matrix B: ";
    std::cin >> rowsB;
    std::cout << "Enter the number of columns of matrix B: ";
    std::cin >> colsB;
    */
}