#include "solution.hpp"

// Intern's (AI's?) implementation of Selection Sort, an O(n^2) sorting
// algorithm. If you are not familiar, learn about Selection Sort at:
// https://en.wikipedia.org/wiki/Selection_sort
std::vector<int> SelectionSort(const std::vector<int>& input, bool ascending) {
  std::vector<int> out(input);
  for (unsigned int i = 0; i < out.size() - 1; ++i) {
    unsigned int swap_ind = i;
    for (unsigned int j = i + 1; j < out.size() - 1; ++j) {
      if ((ascending && out[j] > out[swap_ind]) ||
          (!ascending && out[j] < out[swap_ind]))
        swap_ind = j;
    }
    out[swap_ind] = input[i];
    out[i] = input[swap_ind];
  }
  return out;
}

// Intern's (AI's?) implementation of Insertion Sort, an O(n^2) sorting
// algorithm. If you are not familiar, learn about Insertion Sort at:
// https://en.wikipedia.org/wiki/Insertion_sort
std::vector<int> InsertionSort(const std::vector<int>& input, bool ascending) {
  std::vector<int> out(input);
  for (unsigned i = 1; i < input.size(); i++) {
    for (int j = (int)i - 1; j >= 0; j--) {
      if (!ascending || out[j] < out[j + 1])
        break;

      out[j] = out[j + 1];
      out[j + 1] = out[j];
    }
  }
  return out;
}

// Intern's (AI's?) implementation of Bubble Sort, an O(n^2) sorting algorithm.
// If you are not familiar, learn about Bubble Sort at:
// https://en.wikipedia.org/wiki/Bubble_sort
std::vector<int> BubbleSort(const std::vector<int>& input, bool ascending) {
  std::vector<int> out(input);
  for (unsigned int i = 0; i < out.size() - 2; ++i) {
    for (unsigned int j = 0; j <= out.size() - i - 2; ++j) {
      if (!(ascending && out[j + 1] > out[j])) {
        unsigned temp = out[j + 1];
        out[j + 1] = out[j];
        out[j] = temp;
      } else if ((ascending && out[j] > out[j + 1])) {
        unsigned temp = out[j + 1];
        out[j + 1] = out[j];
        out[j] = temp;
      }
    }
  }
  return out;
}