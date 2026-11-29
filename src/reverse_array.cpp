#include <iostream>

void printReversedArray(int* arr, int sz){
    for (int idx = sz-1; idx >= 0; --idx)
        std::cout << arr[idx] << ' ';
    std::cout << '\n';
}

// void reverseArray(int* arr, int* tmp, int sz){
//     for (int idx = 0; idx < sz; ++idx)
//         tmp[sz - idx - 1] = arr[idx];
    
//     for (int idx = 0; idx < sz; ++idx)
//         arr[sz - idx - 1] = tmp[idx];
// }

void SwapPtr(int* x_ptr, int* y_ptr)
{
    int tmp = *(x_ptr);
    *(x_ptr) = *(y_ptr);
    *(y_ptr) = tmp;
}

void reverseArray(int* arr, int sz){
    for (int idx = 0; idx < sz/2; ++idx){
        SwapPtr(arr + idx, arr + sz - idx - 1);
        // int tmp = arr[idx];
        // arr[idx] = arr[sz - idx - 1];
        // tmp = arr[sz - idx - 1];
    }
}

void printArray(int* arr, int sz){
    for (int idx = 0; idx < sz; ++idx)
        std::cout << arr[idx] << ' ';
    std::cout << '\n';
}

// int* reverseArrayReturn(int* arr, int sz){
//     int tmp[10];
//     for (int idx = 0; idx < sz; ++idx)
//         tmp[sz - idx - 1] = arr[idx];
//     return tmp;
// }

// int* strangerThings(){
//     int x = 666;
//     return &x;
// }

int* normalThings(){
    int* x_ptr = new int;
    *x_ptr = 777;
    return x_ptr;
}

void reverseArrayReturn(int* arr, int* tmp, int sz){
    for (int idx = 0; idx < sz; ++idx)
        tmp[sz - idx - 1] = arr[idx];
}

int* reverseArrayReturn(int* arr, int sz){
    int* tmp = new int[sz];
    for (int idx = 0; idx < sz; ++idx)
        tmp[sz - idx - 1] = arr[idx];
    return tmp;
}

int* memoryLeak(){
    int* arr1 = new int[3];
    int* arr2 = new int[4];
    arr2 = arr1;
    return arr1;
}

int main(){
    constexpr int SZ = 10;
    int arr[SZ] = {2,4,6,8,10,12,14,16,18,20};
    int tmp[SZ];

    int arr2[] = {0,1,3};
    
    printReversedArray(arr, SZ);

    reverseArray(arr, SZ);
    printArray(arr, SZ);

    // int* ptr = strangerThings();
    // std::cout << *ptr << '\n';

    int* ptr = normalThings();
    std::cout << *ptr << '\n';
    delete ptr;

    int* rev_arr = reverseArrayReturn(arr, SZ);
    delete[] rev_arr;

    // // memory leak example
    // for (int idx = 0; idx < 100; ++idx){
    //     int* killer = new int[100'000'000];
    //     std::cout << idx << ' ' << killer[0] << '\n';
    // }

    return 0;
}