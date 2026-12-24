#include <iostream>

int main() {
	
	// 小數（浮點數）有兩種表示方式
	// 1.float
	// 2.double
	
	float f1 = 3.14f;// 多寫一個f代表float
	std::cout << "f1 = " << f1 << std::endl;

	double d1 = 3.14;
	std::cout << "d1 = " << d1 << std::endl;

	// 但是默認情況下會只會輸出六位數有效數字
	float f2 = 3.141592653589793f;
	std::cout << "f2 = " << f2 << std::endl;

	double d2 = 3.141592653589793;
	std::cout << "d2 = " << d2 << std::endl;

	// float和double所佔用的內存空間為
	std::cout << "float所佔用的內存空間為" << sizeof(float) << "個位元組" << std::endl;
	std::cout << "double所佔用的內存空間為" << sizeof(double) << "個位元組" << std::endl;

	// 科學計數法
	float f3 = 3e2; // 3*(10^2)
	std::cout << "f3 = " << f3 << std::endl;

	float f4 = 3e-2; // 3*(10^(-2))
	std::cout << "f4 = " << f4 << std::endl;

	std::cin.get();
	return 0;
}
