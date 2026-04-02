// Untuk compile
// g++ -o five.exe -std=c++17 five.cpp

#include <iostream>
#include <numeric>

int main()
{
	int a, b;
	std::cout << "INPUT: ";
	std::cin >> a >> b;
	std::cout << "OUTPUT: " << std::gcd(a, b);
}
