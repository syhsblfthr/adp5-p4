#include <iostream>

int factorial(int a)
{
	return (a <= 1) ? 1 : (a * factorial(a - 1));
}

int binco(int n, int k)
{
	return factorial(n) / (factorial(k) * factorial(n - k));
}

int main()
{
	int input;

	std::cout << "INPUT: ";
	std::cin >> input;

	std::cout << "OUTPUT:\n";
	for (int i = 0; i < input; ++i) {
		for (int j = 0; j < (i + 1); ++j) {
			std::cout << binco(i, j) << ' ';
		}
		std::cout << '\n';
	}
}
