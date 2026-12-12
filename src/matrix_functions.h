#ifndef _MATRIX_FUNCTIONS_H_
#define _MATRIX_FUNCTIONS_H_

// include guard

#include <fstream>

// int** allocate2DArray(int rows, int cols);

const int MAX_ARRAY_SIZE = 100;

int** allocate2DArray(int rows, int cols);
void fill2DArrayFromFile(int** mat, int rows, int cols, std::ifstream& in);
void output2DArrayToFile(int** mat, int rows, int cols, std::ofstream& out);
void deallocate2DArray(int** mat, int rows);

#endif