#include <cmath>
#include <iostream>

int main()
{
	int a, b, c = 0;

	std::cout << "INPUT: ";
	std::cin >> a;

	b = a * a;

	const unsigned int bl = std::floor(std::log10(b)) + 1;

	for (int idx = 0; idx < bl; ++idx) {
		c += (b % static_cast<int>(std::pow(10, (idx + 1)))) / static_cast<int>(std::pow(10, idx));
	}

	if (c == a) {
		std::cout << "ANGKA NEON";
	}
	else {
		std::cout << "BUKAN ANGKA NEON";
	}
}
