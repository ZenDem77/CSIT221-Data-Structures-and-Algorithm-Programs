#include <stdio.h>
#include "matrix.h"

int main() {
    int matrixA[ROW][COL] = {
        {1, 2, 3, 4, 5, 6},
        {7, 8, 9, 10, 11, 12},
        {13, 14, 15, 16, 17, 18},
        {19, 20, 21, 22, 23, 24},
        {25, 26, 27, 28, 29, 30},
        {31, 32, 33, 34, 35, 36}
    };
    
    int matrixB[ROW][COL] = {
        {6, 5, 4, 3, 2, 1},
        {12, 11, 10, 9, 8, 7},
        {18, 17, 16, 15, 14, 13},
        {24, 23, 22, 21, 20, 19},
        {30, 29, 28, 27, 26, 25},
        {36, 35, 34, 33, 32, 31}
    };
    
    int result[ROW][COL];
    
    displayMatrix(matrixA, ROW, COL, "A");
    displayMatrix(matrixB, ROW, COL, "B");
    
    add(result, matrixA, matrixB, ROW, COL);
    
    displayMatrix(result, ROW, COL, "A + B (Sum)");
    
    subtract(result, matrixA, matrixB, ROW, COL);
    
    displayMatrix(result, ROW, COL, "A - B (Difference)");
    
    multiply(result, matrixA, matrixB, ROW, COL);
    
    displayMatrix(result, ROW, COL, "A * B (Product)");
}