#include <iostream>

// #define PI 3.1415
constexpr double PI = 3.1415;

// #define true (rand() % 2)
// #define false (rand() % 2)

int main(int argc, char* argv[], char* env[]){
    for (int idx=0; idx<argc; ++idx)
        std::cout << argv[idx] << '\n';

    // std::cout << PI << '\n';

    for (int idx = 0; env[idx] != nullptr; ++idx)
        std::cout << env[idx] << '\n';

    // int* ptr = new int[10];
    // delete[] ptr;
    // ptr = nullptr;

    //...
    //...
    //...

    // delete[] ptr;


    
    // std::cout << atoi(argv[1]) << '\n';
    // std::cout << atof(argv[3]) << '\n';

    // int* ptr = NULL;

    // int x;
    // std::cin >> x;
    // const int y = x;

    // bool f = true;
    // bool f1 = true;
    // bool f2 = false;
    // bool f3 = false;

    return 0;
}