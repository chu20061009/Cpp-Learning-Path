#include <iostream>

int main() {
    // 三目運算符
    // 語法：1 ? 2 : 3，1為真執行2，1為假執行3
    int a = 10;
    int b = 20;
    int c = 0;

    c = (a > b ? a : b);
    std::cout << c << std::endl;

    int d = 0;
    d = (a < b ? a : b);
    std::cout << d << std::endl;

    // 三目運算符返回的是變數，可以被賦值
    (a > b ? a : b) = 100;
    std::cout << a << std::endl;
    std::cout << b << std::endl;

    std::cin.get();
    return 0;
}
