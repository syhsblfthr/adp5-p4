#include <iostream>

int main()
{
LABEL_A: 
	std::cout << "Hello, World!";
	++a;

    if (a <= 10) {
        goto LABEL_A;
    }
}
