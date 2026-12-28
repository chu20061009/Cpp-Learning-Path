#include <iostream>

int main() {
    // 取模，即取餘數
    int a = 10;
    int b = 3;
    int c = 0;
    std::cout << a % b << std::endl;
    // std::cout << a % c << std::endl; 報錯，不可運算

    double d1 = 3.14;
    double d2 = 1.1;
    // std::cout << d1 % d2 << std::endl; 小數不可以做取模運算
    

    std::cin.get();
    return 0;
}
