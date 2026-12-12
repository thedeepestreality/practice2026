#include <iostream>

void SwapRef(int& x, int& y){
    int temp = x;
    x = y;
    y = temp;
}

int main(){
    // int x = 2;
    // int* ptr = &x;
    // int& ref = *ptr;
    // ref = 3;
    // std::cout << x << '\n';
    int x = 2;
    // const int& x_ref = x*2;
    int y = 3;
    SwapRef(x, y);

    int const & cref_x = x;
    int& ref_x = x;

    x = 10;
    const_cast<int&>(cref_x) = 3;
    std::cout << x << '\n';

    const int z = 42;
    const int& zrc = z;
    // !!!UNDEFINED BEHAVIOUR!!!
    int& zr = const_cast<int&>(zrc);
    zr = -3;
    std::cout << zr << '\n';
    std::cout << z << '\n';
    std::cout << zrc << '\n';

    int* pp = &x;
    int*& pp_ref = pp;

    int* x_ref_ptr = &ref_x;
    int& ref_ref_x = ref_x;
    
    return 0;
}