#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(nullptr));

    for (int i = 0; i < 5; ++i) {
        int value = std::rand() % 21 - 10;
        std::cout << value << ' ';
    }
    std::cout << '\n';
}