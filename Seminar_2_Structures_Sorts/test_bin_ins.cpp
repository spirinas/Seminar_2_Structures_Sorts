#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "binary_insertion_sort.h"

TEST_CASE("BinaryInsertionSort Sorts Regular Array", "[bin_ins]") {
    int arr[] = { 5, 2, 8, 1, 9 };
    int expected[] = { 1, 2, 5, 8, 9 };
    binaryInsertionSort(arr, 5);

    for (int i = 0; i < 5; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("BinaryInsertionSort Handles Single Element", "[bin_ins]") {
    int arr[] = { 42 };
    binaryInsertionSort(arr, 1);
    REQUIRE(arr[0] == 42);
}

TEST_CASE("BinaryInsertionSort Sorts Array #25", "[bin_ins]") {
    int arr[] = { 11, 1, 15, 8, 4, 20, 10, 3 };
    int expected[] = { 1, 3, 4, 8, 10, 11, 15, 20 };
    binaryInsertionSort(arr, 8);

    for (int i = 0; i < 8; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}