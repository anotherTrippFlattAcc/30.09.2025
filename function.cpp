#include <iostream>
#include <algorithm>

void FillArrayInt(int arr[], int size) {
    for (int i = 0; i < size; i++)
        arr[i] = rand() % 100;
}

void FillArrayDouble(double arr[], int size) {
    for (int i = 0; i < size; i++)
        arr[i] = rand() % 10000 / 100.0;
}

void FillArrayChar(char arr[], int size) {
    for (int i = 0; i < size; i++)
        arr[i] = 'A' + rand() % 26;
}

void ShowArrayInt(int arr[], int size) {
    for (int i = 0; i < size; i++) std::cout << arr[i] << " ";
    std::cout << std::endl;
}

void ShowArrayDouble(double arr[], int size) {
    for (int i = 0; i < size; i++) std::cout << arr[i] << " ";
    std::cout << std::endl;
}

void ShowArrayChar(char arr[], int size) {
    for (int i = 0; i < size; i++) std::cout << arr[i] << " ";
    std::cout << std::endl;
}

int FindMinIntInArray(int arr[], int size) {
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

double FindMinDoubleInArray(double arr[], int size) {
    double min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

char FindMinCharInArray(char arr[], int size) {
    char min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

int FindMaxIntInArray(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

double FindMaxDoubleInArray(double arr[], int size) {
    double max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

char FindMaxCharInArray(char arr[], int size) {
    char max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

void SortArrayInt(int arr[], int size) {
    std::sort(arr, arr + size);
}

void SortArrayDouble(double arr[], int size) {
    std::sort(arr, arr + size);
}

void SortArrayChar(char arr[], int size) {
    std::sort(arr, arr + size);
}

void EditIntInArray(int arr[], int index, int newValue) {
    arr[index] = newValue;
}

void EditDoubleInArray(double arr[], int index, double newValue) {
    arr[index] = newValue;
}

void EditCharInArray(char arr[], int index, char newValue) {
    arr[index] = newValue;
}