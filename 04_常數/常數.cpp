#include <iostream>

/*
常數的定義方式
1.#define 巨集常數
2.const 修飾的變數
*/

//一星期有七天
#define Day 7

int main() {
	
	// Day = 14，不可修改，會報錯
	std::cout << "一星期總共有： " << Day << " 天" << std::endl;

	// 一年有12個月
	const int month = 12;
	// month = 24; 不可修改，會報錯
	std::cout << "一年總共有： " << month << " 個月" << std::endl;

	std::cin.get();
	return 0;
}
