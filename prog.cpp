#define INTEGER

#include <iostream>
#include "function.h"

int main() {
    const int size = 10;
    int arr[size];

    FillArray(arr, size);
    ShowArray(arr, size);
    std::cout << "Min: " << FindMinInArray(arr, size) << std::endl;
    std::cout << "Max: " << FindMaxInArray(arr, size) << std::endl;
    SortArray(arr, size);
    ShowArray(arr, size);
    EditInArray(arr, 3, 999);
    ShowArray(arr, size);
}