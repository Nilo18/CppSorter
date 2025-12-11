#pragma once
#include <vector>
#include <iostream>
#include <algorithm>
#include <cctype>

class Sorter {
public:
	static std::vector<int>& bubbleSort(std::vector<int>& vec, std::string way = "INCREASING"); 
	static std::vector<int>& selectionSort(std::vector<int>& vec, std::string way = "INCREASING");
	static std::vector<int>& quickSort(std::vector<int>& vec, int low, int high, std::string way = "INCREASING");
};
