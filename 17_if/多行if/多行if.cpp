#include <iostream>

int main() {
    // 多行if
    int score = 0;
    std::cin >> score;
    std::cout << "您的分數為" << score << std::endl;
    if (score >= 80) { // 
        std::cout << "換算GPA為：4.0 " << std::endl;
    }
    else { // 不符合條件要執行什麼
        std::cout << "寬浩，您的GPA分數是如此之低，英雄聯盟" << std::endl;
    }

    std::cin.get();
    return 0;
}
