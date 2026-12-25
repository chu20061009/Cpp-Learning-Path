#include <iostream>

int main() {
    // 布林型別語法 bool 名稱 = 布林值
    bool flag = true;
    std::cout << flag << std::endl;

    flag = false;
    std::cout << flag << std::endl;
    // 1為真 0為假

    // 布林型別占用的內存空間
    std::cout << "布林型別占用的內存空間為" << sizeof(bool) << "位元組" << std::endl;

    std::cin.get();
    return 0;
}
