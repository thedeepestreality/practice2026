#include <iostream>

void matrixProc(int** arr, int rows, int cols){
    
}

int main(){
    int x = 2;
    int* x_ptr = &x;
    int** x_ptr2 = &x_ptr;

    int rows = 3;
    int cols = 2;
    short** dyn2d = new short*[rows];
    for (int r=0; r<rows; ++r)
        dyn2d[r] = new short[cols];

    dyn2d[0][1]; // *(*(dyn2d + 0) + 1)

    for (int r=0; r<rows; ++r)
        delete[] dyn2d[r];
    delete[] dyn2d;

    int st_arr[3][5];

    return 0;
}