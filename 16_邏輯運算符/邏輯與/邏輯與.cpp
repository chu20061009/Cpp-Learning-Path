#include <iostream>

int main() {
    // 邏輯與
    int a = 10;
    int b = 10;
    std::cout << (a && b) << std::endl;

    int c = 0;
    std::cout << (a && c) << std::endl;

    int d = 0;
    std::cout << (d && c) << std::endl;

    std::cin.get();
    return 0;
}
