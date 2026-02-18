#include <iostream>

#include "solution.hpp"

// Prints [text] followed by the elements of the vector and a newline
// For example, PrintVector("Hello", std::vector<int>{1, 2}) prints Hello: 1 2
void PrintVector(const std::string& text, const std::vector<int>& vec) {
  std::cout << text << ": ";
  for (int ele : vec) {
    std::cout << ele << " ";
  }
  std::cout << std::endl;
}

int main() {
  const std::vector<int> kSortingTest1{4, 8, 12, 6};
  const std::vector<int> kSortingTest2{6, 23, 18, 12, 7, 4, 3};
  // Add more here!

  std::cout << "----------------------------------------------------------"
            << std::endl;
  // Test Selection Sort

  PrintVector("Original", kSortingTest1);
  PrintVector("Selection Asc", SelectionSort(kSortingTest1, true));
  PrintVector("Original", kSortingTest2);
  PrintVector("Selection Asc", SelectionSort(kSortingTest2, true));

  std::cout << "----------------------------------------------------------"
            << std::endl;
  // Test Insertion Sort

  PrintVector("Original", kSortingTest1);
  PrintVector("Insertion Asc", InsertionSort(kSortingTest1, true));
  PrintVector("Original", kSortingTest2);
  PrintVector("Insertion Asc", InsertionSort(kSortingTest2, true));

  std::cout << "----------------------------------------------------------"
            << std::endl;
  // Test Bubble Sort

  PrintVector("Original", kSortingTest1);
  PrintVector("Bubble Asc", BubbleSort(kSortingTest1, true));
  PrintVector("Original", kSortingTest2);
  PrintVector("Bubble Asc", BubbleSort(kSortingTest2, true));

  std::cout << "----------------------------------------------------------"
            << std::endl;
  // Add more here!

  return 0;
}
