#include <iostream>

int main() {
    // 賦值運算符
    int a = 10;
    std::cout << "a = " << a << std::endl;
    a = 100;
    std::cout << "a = " << a << std::endl;

    int b = 10;
    std::cout << "b = " << b << std::endl;
    b += 2; // b = b + 2
    std::cout << "b = " << b << std::endl;

    int c = 10;
    std::cout << "c = " << c << std::endl;
    c -= 2; // c = c - 2
    std::cout << "c = " << c << std::endl;

    int d = 10;
    std::cout << "d = " << d << std::endl;
    d *= 2; // d = d * 2
    std::cout << "d = " << d << std::endl;

    int e = 10;
    std::cout << "e = " << e << std::endl;
    e /= 2; // e = e / 2
    std::cout << "e = " << e << std::endl;

    int f = 10;
    std::cout << "f = " << f << std::endl;
    f %= 2; // f = f % 2
    std::cout << "f = " << f << std::endl;

    std::cin.get();
    return 0;
}
