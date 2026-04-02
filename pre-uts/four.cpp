#include <iostream>

int main()
{
	std::cout << "INPUT: ";
	int a;
	std::cin >> a;
	std::cout << "OUTPUT:\n";
	for (int b = 0; b < a; ++b) {
		for (int c = 0; c < (b + 1); ++c) {
			std::cout << static_cast<char>('A' + b);
		}
		std::cout << '\n';
	}
}
