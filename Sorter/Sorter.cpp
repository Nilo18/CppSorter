#include "Sorter.h"

std::vector<int>& Sorter::bubbleSort(std::vector<int>& vec, std::string way) {
	for (auto& c : way) {
		c = tolower(c);
	}

	if (way != "increasing" && way != "decreasing") {
		std::cout << "Please enter a valid sorting direction (Increasing or decreasing).\n";
		return vec;
	}

	for (int i = 0; i < vec.size(); i++) {
		for (int j = i + 1; j < vec.size(); j++) {
			if (vec[i] > vec[j] && way == "increasing") std::swap(vec[i], vec[j]);
			else if (vec[i] < vec[j] && way == "decreasing") std::swap(vec[i], vec[j]);
		}
	}

	return vec;
}

std::vector<int>& Sorter::selectionSort(std::vector<int>& vec, std::string way) {
	for (auto& c : way) {
		c = tolower(c);
	}

	if (way != "increasing" && way != "decreasing") {
		std::cout << "Please enter a valid sorting direction (Increasing or decreasing).\n";
		return vec;
	}

	int n = vec.size();
	if (way == "increasing") {
		for (int i = 0; i < n - 1; i++) {
			int minIndex = i;
		
			for (int j = i + 1; j < n; j++) {
				if (vec[j] < vec[minIndex]) { 
					minIndex = j; 
				}
			}

			std::swap(vec[i], vec[minIndex]);
		}
	}
	else {
		for (int i = 0; i < n - 1; i++) {
			int maxIndex = i;

			for (int j = i + 1; j < n; j++) {
				if (vec[j] > vec[maxIndex]) {
					maxIndex = j;
				}
			}

			std::swap(vec[i], vec[maxIndex]);
		}
	}

	return vec;
}


std::vector<int>& Sorter::quickSort(std::vector<int>& vec, int low, int high, std::string way) {
	if (low < high) {
		for (auto& c : way) {
			c = tolower(c);
		}

		if (way != "increasing" && way != "decreasing") {
			std::cout << "Please enter a valid sorting direction (Increasing or decreasing).\n";
			return vec;
		}

		int n = vec.size();
		int pivot = vec[high];

		int i = (low - 1);

		for (int j = low; j <= high - 1; j++) {
			// Even though we're conducting the same operation in both cases, we need the else if branch to handle the condition of vec[j] >= pivot specifically
			if (vec[j] <= pivot && way == "increasing") {
				i++;
				std::swap(vec[i], vec[j]);
			}
			else if (vec[j] >= pivot && way == "decreasing") {
				i++;
				std::swap(vec[i], vec[j]);
			}
		}
		std::swap(vec[i + 1], vec[high]);
		quickSort(vec, low, i + 1 - 1, way);
		quickSort(vec, i + 1 + 1, high, way);
		return vec;
	}
}
