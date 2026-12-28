#include <iostream>

int main() {
    // 加減乘除運算
    int a = 10;
    int b = 3;
    int c = 0;
    std::cout << a + b << std::endl;
    std::cout << a - b << std::endl;
    std::cout << a * b << std::endl;
    std::cout << a / b << std::endl;// 兩個整數相除，結果依舊是整數，不會有小數
    // std::cout << a / c << std::endl; 除數不可為零

    // 小數也可以相除
    double d1 = 0.75;
    double d2 = 0.25;
    std::cout << d1 / d2 << std::endl;
    double d3 = 0.22;
    std::cout << d1 / d3 << std::endl;// 也可能出現小數

    std::cin.get();
    return 0;
}
