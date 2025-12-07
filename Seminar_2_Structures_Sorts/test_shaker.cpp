#include "catch.hpp"
#include "shaker_sort.h"

TEST_CASE("ShakerSort Sorts Regular Array", "[shaker]") {
    int arr[] = { 5, 2, 8, 1, 9 };
    int expected[] = { 1, 2, 5, 8, 9 };
    shakerSort(arr, 5);

    for (int i = 0; i < 5; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("ShakerSort Handles Single Element", "[shaker]") {
    int arr[] = { 42 };
    shakerSort(arr, 1);
    REQUIRE(arr[0] == 42);
}

TEST_CASE("ShakerSort Sorts Array #25", "[shaker]") {
    int arr[] = { 11, 1, 15, 8, 4, 20, 10, 3 };
    int expected[] = { 1, 3, 4, 8, 10, 11, 15, 20 };
    shakerSort(arr, 8);

    for (int i = 0; i < 8; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}