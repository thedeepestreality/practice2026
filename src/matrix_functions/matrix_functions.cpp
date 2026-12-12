#include <fstream>

int** allocate2DArray(int rows, int cols){
    int** mat = new int*[rows];
    for (int r = 0; r < rows; ++r)
        mat[r] = new int[cols];
    return mat;
}

void fill2DArrayFromFile(int** mat, int rows, int cols, std::ifstream& in){
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c)
            in >> mat[r][c];
}

void output2DArrayToFile(int** mat, int rows, int cols, std::ofstream& out){
    out << rows << ' ' << cols << '\n';
    for (int r = 0; r < rows; ++r){
        for (int c = 0; c < cols; ++c)
            out << mat[r][c] << ' ';
        out << '\n';
    }
}

void deallocate2DArray(int** mat, int rows){
    for (int r = 0; r < rows; ++r)
        delete[] mat[r];
    delete[] mat;
}