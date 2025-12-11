#include <iostream>
#include "Sorter.h"

void printVec(const std::vector<int>& v) {
	for (const auto& vi : v) {
		std::cout << vi << " ";
	}
	std::cout << std::endl;
}

int main() {
	std::cout << "Hello world!\n";
	std::vector<int> v = { 2, 5, 3, 4, 1 };
	std::cout << "The original vector is: \n";
	printVec(v);
	Sorter::bubbleSort(v);

	std::cout << "The bubble sorted vector in increasing order is: \n";
	printVec(v);

	std::cout << "The bubble sorted vector in decreasing order is: \n";
	Sorter::bubbleSort(v, "DECREASING");
	printVec(v);

	std::cout << "The original vector is: \n";
	std::vector<int> ve = { 2, 1, 3, 5, 7, 9, 4, 10, 0 };
	printVec(ve);
	std::cout << "The selection sorted vector in increasing order is: \n";
	Sorter::selectionSort(ve);
	printVec(ve);
	std::cout << "The selection sorted vector in decreasing order is: \n";
	Sorter::selectionSort(ve, "DECREASING");
	printVec(ve);
	std::cout << "The original vector is: \n";
	std::vector<int> ve2 = { 2, 7, 11, 16, 9, 14, 15, 13, 12 };
	printVec(ve2);
	std::cout << "The quick sorted vector in increasing order is: \n";
	Sorter::quickSort(ve2, 0, ve2.size() - 1);
	printVec(ve2);
	std::cout << "The quick sorted vector in decreasing order is: \n";
	Sorter::quickSort(ve2, 0, ve2.size() - 1, "DECREASING");
	printVec(ve2);
}