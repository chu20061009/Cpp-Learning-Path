#include <iostream>

int main() {
	// 字元型變數並不是把字元本身放到內存中存儲，而是將對應的ASCII編碼放到存儲單元
	// 字元型變數語法 char 字元名稱 = '字元'
	
	char ch = 'a';// 要用單引號，且只由一個字元
	std::cout << ch << std::endl;

	// char所佔用的內存空間為
	std::cout << "char所佔用的內存空間為" << sizeof(char) << "個位元組" << std::endl;

	// 字元對應的ASCII碼
	std::cout << (int)ch << std::endl;
	// a - 97
	// A - 65

	std::cin.get();
	return 0;
}
