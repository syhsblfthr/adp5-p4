// Untuk compile, gunakan command berikut:
// g++ -o one.exe -std=c++20 one.cpp

#include <iostream>
#include <format>

int main()
{
	int a, b, c, d, e;

	std::cout << "INPUT: ";
	std::cin >> a >> b >> c >> d >> e;

	std::cout << std::format("Output: {} {} {} {} {}", e, d, c, b, a);
}
