#include <iostream>

int main()
{
	int size = 0; //remived unsigned

	int t1 = 0, t2 = 1;

	std::cout << "what is the size of the series? ";
	std::cin >> size;

	while (size > 0) //changed to > from >=, maybe i shouldn't have, but i assumed that if the size is 1, then there should only be one member
	{
		std::cout << t1 << ", ";

		int nextTerm = t1 + t2;
		t1 = t2;
		t2 = nextTerm;

		size--;
	}

	return 0;
}