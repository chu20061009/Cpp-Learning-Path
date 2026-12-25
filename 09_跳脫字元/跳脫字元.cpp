#include <iostream>

int main() {

    // 跳脫字元，只介紹幾個重要的

    // 1.換行：\n
    std::cout << "Hello World\n";

    // 2.輸出反斜線、單引號、雙引號
    std::cout << "\\" << std::endl;
    std::cout << "\'" << std::endl;
    std::cout << "\"" << std::endl;

    // 3.水平定位：\t
    std::cout << "aaaa\thello world" << std::endl;
    std::cout << "aa\thello world" << std::endl;
    std::cout << "aaaaaa\thello world" << std::endl;

    std::cin.get();
    return 0;
}
