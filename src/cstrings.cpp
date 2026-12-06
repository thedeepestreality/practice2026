#include <iostream>

// void func(int arr[3]){
//     std::cout<< arr;
// }

int Strlen(char* str){
    int sz = 0;
    while(*(str++))
        ++sz;
    return sz;
}

void spaces2underscore(char* str){
    // for (int idx=0; str[idx] != '\0'; ++idx)
    //     if (str[idx] == ' ')
    //         str[idx] = '_';
    
    while(*str){
        if (*str == ' ')
            *str = '_';
        // *str = ((*str == ' ') ? '_' : *str);
        ++str;
    }
}

int main(){
    char str[] = "Hello";
    // '\0' == 0
    int arr[3] = {1,2,3};
    // std::cout << arr;

    int y = 22;
    // char str2[] = {'H', 'e', 'l', 'l', 'o'};
    char* str2 = new char[5];
    str2[0] = 'H';
    str2[1] = 'e';
    str2[2] = 'l';
    str2[3] = 'l';
    str2[4] = 'o';
    int x = 2;
    std::cout << Strlen(str) << '\n';
    std::cout << Strlen(str2) << '\n';

    char str3[128] = {'1','2','3'};
    std::cout << Strlen(str3) << '\n';


    char str_from_cin[100];
    std::cin.get(str_from_cin, 100);
    std::cout << str_from_cin;

    return 0;
}