// clang-format off
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//  Written By : <Your Name>                  Environment : ubuntu:bionic               //
//  Date ......: <00/00/00>                      Compiler ...: clang-10                    //
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
// clang-format on
/////////////////////////////////////////////////////////////////////////////////////////////
//                             Framework Set-up //
/////////////////////////////////////////////////////////////////////////////////////////////
#ifndef CATCH_CONFIG_MAIN
#  define CATCH_CONFIG_MAIN
#  include <vector>
#endif
#include "catch.hpp"
/////////////////////////////////////////////////////////////////////////////////////////////
//                                 Includes //
/////////////////////////////////////////////////////////////////////////////////////////////
#include <stdexcept>

#include "solution.hpp"

/////////////////////////////////////////////////////////////////////////////////////////////
//                             Helpers/Constants //
/////////////////////////////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////////////////////
//                                Test Cases //
/////////////////////////////////////////////////////////////////////////////////////////////

TEST_CASE("Ascending Tests Selection Sort Easy",
          "[selection][easy][ascending]") {
  const std::vector<int> kVec1Unsorted = {3, 2, 6, 9};
  const std::vector<int> kVec1Sorted = {2, 3, 6, 9};
  REQUIRE(SelectionSort(kVec1Unsorted) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {6, 4, 1, 9, 13, 8, 2};
  const std::vector<int> kVec2Sorted = {1, 2, 4, 6, 8, 9, 13};
  REQUIRE(SelectionSort(kVec2Unsorted) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {7};
  const std::vector<int> kVec3Sorted = {7};
  REQUIRE(SelectionSort(kVec3Unsorted) == kVec3Sorted);
}

TEST_CASE("Ascending Tests Selection Sort Hard",
          "[selection][hard][ascending]") {
  const std::vector<int> kVec1Unsorted = {-10, 4, 3, 6};
  const std::vector<int> kVec1Sorted = {-10, 3, 4, 6};
  REQUIRE(SelectionSort(kVec1Unsorted) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {4, 7, 2, 4, 6, 6, -1};
  const std::vector<int> kVec2Sorted = {-1, 2, 4, 4, 6, 6, 7};
  REQUIRE(SelectionSort(kVec2Unsorted) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {};
  const std::vector<int> kVec3Sorted = {};
  REQUIRE(SelectionSort(kVec3Unsorted) == kVec3Sorted);
}

TEST_CASE("Descending Tests Selection Sort Easy",
          "[selection][easy][descending]") {
  const std::vector<int> kVec1Unsorted = {3, 2, 6, 9};
  const std::vector<int> kVec1Sorted = {9, 6, 3, 2};
  REQUIRE(SelectionSort(kVec1Unsorted, false) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {6, 4, 1, 9, 13, 8, 2};
  const std::vector<int> kVec2Sorted = {13, 9, 8, 6, 4, 2, 1};
  REQUIRE(SelectionSort(kVec2Unsorted, false) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {7};
  const std::vector<int> kVec3Sorted = {7};
  REQUIRE(SelectionSort(kVec3Unsorted, false) == kVec3Sorted);
}

TEST_CASE("Descending Tests Selection Sort Hard",
          "[selection][hard][descending]") {
  const std::vector<int> kVec1Unsorted = {-10, 4, 3, 6};
  const std::vector<int> kVec1Sorted = {6, 4, 3, -10};
  REQUIRE(SelectionSort(kVec1Unsorted, false) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {4, 7, 2, 4, 6, 6, -1};
  const std::vector<int> kVec2Sorted = {7, 6, 6, 4, 4, 2, -1};
  REQUIRE(SelectionSort(kVec2Unsorted, false) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {};
  const std::vector<int> kVec3Sorted = {};
  REQUIRE(SelectionSort(kVec3Unsorted, false) == kVec3Sorted);
}

TEST_CASE("Ascending Tests Insertion Sort Easy",
          "[insertion][easy][ascending]") {
  const std::vector<int> kVec1Unsorted = {3, 2, 6, 9};
  const std::vector<int> kVec1Sorted = {2, 3, 6, 9};
  REQUIRE(InsertionSort(kVec1Unsorted) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {6, 4, 1, 9, 13, 8, 2};
  const std::vector<int> kVec2Sorted = {1, 2, 4, 6, 8, 9, 13};
  REQUIRE(InsertionSort(kVec2Unsorted) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {7};
  const std::vector<int> kVec3Sorted = {7};
  REQUIRE(InsertionSort(kVec3Unsorted) == kVec3Sorted);
}

TEST_CASE("Ascending Tests Insertion Sort Hard",
          "[insertion][hard][ascending]") {
  const std::vector<int> kVec1Unsorted = {-10, 4, 3, 6};
  const std::vector<int> kVec1Sorted = {-10, 3, 4, 6};
  REQUIRE(InsertionSort(kVec1Unsorted) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {4, 7, 2, 4, 6, 6, -1};
  const std::vector<int> kVec2Sorted = {-1, 2, 4, 4, 6, 6, 7};
  REQUIRE(InsertionSort(kVec2Unsorted) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {};
  const std::vector<int> kVec3Sorted = {};
  REQUIRE(InsertionSort(kVec3Unsorted) == kVec3Sorted);
}

TEST_CASE("Descending Tests Insertion Sort Easy",
          "[insertion][easy][descending]") {
  const std::vector<int> kVec1Unsorted = {3, 2, 6, 9};
  const std::vector<int> kVec1Sorted = {9, 6, 3, 2};
  REQUIRE(InsertionSort(kVec1Unsorted, false) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {6, 4, 1, 9, 13, 8, 2};
  const std::vector<int> kVec2Sorted = {13, 9, 8, 6, 4, 2, 1};
  REQUIRE(InsertionSort(kVec2Unsorted, false) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {7};
  const std::vector<int> kVec3Sorted = {7};
  REQUIRE(InsertionSort(kVec3Unsorted, false) == kVec3Sorted);
}

TEST_CASE("Descending Tests Insertion Sort Hard",
          "[insertion][hard][descending]") {
  const std::vector<int> kVec1Unsorted = {-10, 4, 3, 6};
  const std::vector<int> kVec1Sorted = {6, 4, 3, -10};
  REQUIRE(InsertionSort(kVec1Unsorted, false) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {4, 7, 2, 4, 6, 6, -1};
  const std::vector<int> kVec2Sorted = {7, 6, 6, 4, 4, 2, -1};
  REQUIRE(InsertionSort(kVec2Unsorted, false) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {};
  const std::vector<int> kVec3Sorted = {};
  REQUIRE(InsertionSort(kVec3Unsorted, false) == kVec3Sorted);
}

TEST_CASE("Ascending Tests Bubble Sort Easy",
          "[bubble][easy][ascending]") {
  const std::vector<int> kVec1Unsorted = {3, 2, 6, 9};
  const std::vector<int> kVec1Sorted = {2, 3, 6, 9};
  REQUIRE(BubbleSort(kVec1Unsorted) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {6, 4, 1, 9, 13, 8, 2};
  const std::vector<int> kVec2Sorted = {1, 2, 4, 6, 8, 9, 13};
  REQUIRE(BubbleSort(kVec2Unsorted) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {7};
  const std::vector<int> kVec3Sorted = {7};
  REQUIRE(BubbleSort(kVec3Unsorted) == kVec3Sorted);
}

TEST_CASE("Ascending Tests Bubble Sort Hard",
          "[bubble][hard][ascending]") {
  const std::vector<int> kVec1Unsorted = {-10, 4, 3, 6};
  const std::vector<int> kVec1Sorted = {-10, 3, 4, 6};
  REQUIRE(BubbleSort(kVec1Unsorted) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {4, 7, 2, 4, 6, 6, -1};
  const std::vector<int> kVec2Sorted = {-1, 2, 4, 4, 6, 6, 7};
  REQUIRE(BubbleSort(kVec2Unsorted) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {};
  const std::vector<int> kVec3Sorted = {};
  REQUIRE(BubbleSort(kVec3Unsorted) == kVec3Sorted);
}

TEST_CASE("Descending Tests Bubble Sort Easy",
          "[bubble][easy][descending]") {
  const std::vector<int> kVec1Unsorted = {3, 2, 6, 9};
  const std::vector<int> kVec1Sorted = {9, 6, 3, 2};
  REQUIRE(BubbleSort(kVec1Unsorted, false) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {6, 4, 1, 9, 13, 8, 2};
  const std::vector<int> kVec2Sorted = {13, 9, 8, 6, 4, 2, 1};
  REQUIRE(BubbleSort(kVec2Unsorted, false) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {7};
  const std::vector<int> kVec3Sorted = {7};
  REQUIRE(BubbleSort(kVec3Unsorted, false) == kVec3Sorted);
}

TEST_CASE("Descending Tests Bubble Sort Hard",
          "[bubble][hard][descending]") {
  const std::vector<int> kVec1Unsorted = {-10, 4, 3, 6};
  const std::vector<int> kVec1Sorted = {6, 4, 3, -10};
  REQUIRE(BubbleSort(kVec1Unsorted, false) == kVec1Sorted);
  const std::vector<int> kVec2Unsorted = {4, 7, 2, 4, 6, 6, -1};
  const std::vector<int> kVec2Sorted = {7, 6, 6, 4, 4, 2, -1};
  REQUIRE(BubbleSort(kVec2Unsorted, false) == kVec2Sorted);
  const std::vector<int> kVec3Unsorted = {};
  const std::vector<int> kVec3Sorted = {};
  REQUIRE(BubbleSort(kVec3Unsorted, false) == kVec3Sorted);
}

/////////////////////////////////////////////////////////////////////////////////////////////