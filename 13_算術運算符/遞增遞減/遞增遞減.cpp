#include <iostream>

int main() {
    // 前置遞增
    int a = 0;
    ++a;
    std::cout << a << std::endl;
    
    // 後置遞增
    int b = 0;
    b++;
    std::cout << b << std::endl;
   
    // 區別
    int a2 = 10;
    int b2 = ++a2 * 10; // 先加再乘
    std::cout << "a2 = " << a2 << std::endl;
    std::cout << "b2 = " << b2 << std::endl;
    int a3 = 10;
    int c2 = a3++ * 10; // 先乘再加
    std::cout << "c2 = " << c2 << std::endl;


    std::cin.get();
    return 0;
}

// 遞減同理
