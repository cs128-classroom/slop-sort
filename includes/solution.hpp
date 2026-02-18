#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <vector>

// Intern's (AI's?) implementation of Selection Sort, an O(n^2) sorting
// algorithm. If you are not familiar, learn about Selection Sort at:
// https://en.wikipedia.org/wiki/Selection_sort
std::vector<int> SelectionSort(const std::vector<int>& input,
                               bool ascending = true);

// Intern's (AI's?) implementation of Insertion Sort, an O(n^2) sorting
// algorithm. If you are not familiar, learn about Insertion Sort at:
// https://en.wikipedia.org/wiki/Insertion_sort
std::vector<int> InsertionSort(const std::vector<int>& input,
                               bool ascending = true);

// Intern's (AI's?) implementation of Bubble Sort, an O(n^2) sorting algorithm.
// If you are not familiar, learn about Bubble Sort at:
// https://en.wikipedia.org/wiki/Bubble_sort
std::vector<int> BubbleSort(const std::vector<int>& input,
                            bool ascending = true);

#endif  // SOLUTION_HPP
