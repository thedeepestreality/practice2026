#include <iostream>
#include <fstream>
#include "matrix_functions.h"
#include "matrix_functions.h"
#include <exception>

/*
    @returns 1 in case of wrong input argumetns
             2 in case of input file error
             3 in case of output file error
*/

int checkDimensions(int rows, int cols){
    if (rows < 0 || cols < 0)
        return 1;
    if (rows > 100 || cols > 100)
        return 2;
    return 0;
}

int someFunc(int rows, int cols){
    int ret = checkDimensions(rows, cols);
    //...
}

void checkDimensionsEx(int rows, int cols){
    if (rows < 0 || cols < 0)
        throw std::out_of_range("negative dimensions");
    if (rows > 100 || cols > 100)
        throw std::out_of_range("out of range dimensions");
}

void someFuncEx(int rows, int cols){
    checkDimensions(rows, cols);
    std::cout << "I am someFuncEx\n";
    //...
}

int main(int argc, char* argv[]){
    if (argc < 3){
        std::cerr << "Usage: a.exe in.txt out.txt\n";
        return 1;
    }

    std::ifstream in(argv[1]);

    if (!in){
        std::cerr << "Error opening input file " << argv[1] << '\n';
        return 2;
    }

    std::ofstream out(argv[2]);

    if (!out){
        std::cerr << "Error opening output file " << argv[2] << '\n';
        return 3;
    }

    int rows;
    int cols;
    
    in >> rows >> cols;

    // if (checkDimensions(rows, cols) != 0){
    //     std::cerr << "Wrong dimensions\n";
    //     return 4;
    // }

    try {
        // checkDimensionsEx(rows, cols);
        someFuncEx(rows, cols);
    } catch(const std::out_of_range& ex) {
        std::cerr << "Wrong dimensions " << ex.what() << '\n';
        return 4;
    }

    // checkDimensionsEx(rows, cols);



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