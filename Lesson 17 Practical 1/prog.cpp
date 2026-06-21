#define INTEGER

#include <iostream>
#include "function.h"

int main()
{
	const int SIZE = 10;

	int arr[SIZE];

	FillArray(arr, SIZE);

	std::cout << "Array:\n";
	ShowArray(arr, SIZE);

	std::cout << "Min: " << FindMin(arr, SIZE) << '\n';

	std::cout << "Max: " << FindMax(arr, SIZE) << '\n';

	SortArray(arr, SIZE);

	std::cout << "Sorted array:\n";
	ShowArray(arr, SIZE);

	EditArray(arr, SIZE);

	std::cout << "Edited array:\n";
	ShowArray(arr, SIZE);
}