#include <iostream>
#include <fstream>
#include "matrix_functions.h"
#include "matrix_functions.h"

/*
    @returns 1 in case of wrong input argumetns
             2 in case of input file error
             3 in case of output file error
*/

int main(int argc, char* argv[]){
    if (argc < 3){
        std::cout << "Usage: a.exe in.txt out.txt\n";
        return 1;
    }

    std::ifstream in(argv[1]);

    if (!in){
        std::cout << "Error opening input file " << argv[1] << '\n';
        return 2;
    }

    std::ofstream out(argv[2]);

    if (!out){
        std::cout << "Error opening output file " << argv[2] << '\n';
        return 3;
    }

    int rows;
    int cols;
    
    in >> rows >> cols;

    // allocate 2D array
    int** mat = allocate2DArray(rows, cols);

    // fill 2D array from file
    fill2DArrayFromFile(mat, rows, cols, in);
    
    // output 2D array to out file
    output2DArrayToFile(mat, rows, cols, out);

    // deallocate memory
    deallocate2DArray(mat, rows);

    return 0;
}