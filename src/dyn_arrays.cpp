#include <iostream>

int main(){
    // CORRECT
    int arr1[] = {1,2,3}; // var1
    int arr2[3] = {};     // var2
    const int SZ = 3;
    int arr3[SZ] = {};    // var3

    // // INCORRECT
    // int n = 3;
    // int arr4[n]; // VLA (Variable-Length Array)

    // const int m = n;
    // int arr5[m];

    // DYNAMIC ARRAY
    int n;
    std::cin >> n;
    int* dyn_arr = new int[n];

    for (int i=0; i<n; ++i)
        std::cin >> dyn_arr[i];

    for (int i=0; i<n; ++i)
        std::cin >> *(dyn_arr + i);

    delete[] dyn_arr;
    return 0;
}