#include <iostream>

int main() {
	
	// 整數類型
	// 1.短整數類型
	short num1 = 10;

	// 2.整數類型
	int num2 = 10;

	// 3.長整數類型
	long num3 = 10;

	// 4.長長整數類型
	long long num4 = 10;

	std::cout << "num1 = " << num1 << std::endl;// -2^15 ~ 2^15-1
	std::cout << "num2 = " << num2 << std::endl;// -2^31 ~ 2^31-1
	std::cout << "num3 = " << num3 << std::endl;// -2^31 ~ 2^31-1
	std::cout << "num4 = " << num4 << std::endl;// -2^63 ~ 2^63-1
	
	short num5 = 32768;
	int num6 = 32768;

	std::cout << "num5 = " << num5 << std::endl;// 會顯示其他數字，因為超出範圍
	std::cout << "num6 = " << num6 << std::endl;

	std::cin.get();
	return 0;
}
