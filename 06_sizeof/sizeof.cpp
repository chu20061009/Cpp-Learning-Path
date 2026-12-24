#include <iostream>

int main() {
	
	// 可以利用sizeof來求出某數據類型的佔用內存大小
	// 語法：sizeof(數據類型 or 變數)

	short num1 = 10;
	std::cout << "short所佔用內存大小為：" << sizeof(short) << " 個位元組" << std::endl;
	std::cout << "num1所佔用內存大小為：" << sizeof(num1) << " 個位元組" << std::endl;

	int num2 = 10;
	std::cout << "int所佔用內存大小為：" << sizeof(int) << " 個位元組" << std::endl;
	std::cout << "num2所佔用內存大小為：" << sizeof(num2) << " 個位元組" << std::endl;

	long num3 = 10;
	std::cout << "long所佔用內存大小為：" << sizeof(long) << " 個位元組" << std::endl;
	std::cout << "num3所佔用內存大小為：" << sizeof(num3) << " 個位元組" << std::endl;

	long long num4 = 10;
	std::cout << "long long所佔用內存大小為：" << sizeof(long long) << " 個位元組" << std::endl;
	std::cout << "num4所佔用內存大小為：" << sizeof(num4) << " 個位元組" << std::endl;

	std::cin.get();
	return 0;
}
