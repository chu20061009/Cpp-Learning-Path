#include <iostream>

int main() {
    // 巢狀if
    int score = 0;
    std::cin >> score;
    std::cout << "您的分數為" << score << std::endl;
    if (score >= 80) { 
        std::cout << "換算GPA為：4.0 " << std::endl;
    }
    else if (score >= 70) {
        std::cout << "換算GPA為：3.0 " << std::endl;
    }
    else if (score >= 60) {
        std::cout << "換算GPA為：2.0 " << std::endl;
    }
    else { 
        std::cout << "寬浩，您的GPA分數是如此之低，英雄聯盟" << std::endl;
        if (score >= 55) {
            std::cout << "請找助教預約補考時間" << std::endl;
        }
        else {
            std::cout << "孩子，你沒救了，明年見" << std::endl;
        }
    }

    std::cin.get();
    return 0;
}
