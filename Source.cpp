// find out one missing element in an array
#include<iostream>
#include <vector>
int main()
{
	int size, sum = 0;
	std::cout << "enter the length of the array";
	std::cin >> size;
	//std::vector<int> a(size);
	int* a = (int*)malloc(size * sizeof(int));
	for (int i = 0; i < size-1; i++)
	{
		std::cin >> a[i];
		sum += a[i];
	}
	int m = size * (size + 1) / 2 - sum;
	std::cout << "missing element " << m;
	free;
	return 0;
}