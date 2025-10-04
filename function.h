#ifndef FUNCTION_H
#define FUNCTION_H

void FillArrayInt(int arr[], int size);
void ShowArrayInt(int arr[], int size);
int FindMinIntInArray(int arr[], int size);
int FindMaxIntInArray(int arr[], int size);
void SortArrayInt(int arr[], int size);
void EditIntInArray(int arr[], int index, int newValue);

void FillArrayDouble(double arr[], int size);
void ShowArrayDouble(double arr[], int size);
double FindMinDoubleInArray(double arr[], int size);
double FindMaxDoubleInArray(double arr[], int size);
void SortArrayDouble(double arr[], int size);
void EditDoubleInArray(double arr[], int index, double newValue);

void FillArrayChar(char arr[], int size);
void ShowArrayChar(char arr[], int size);
char FindMinCharInArray(char arr[], int size);
char FindMaxCharInArray(char arr[], int size);
void SortArrayChar(char arr[], int size);
void EditCharInArray(char arr[], int index, char newValue);

#ifdef INTEGER
#define FillArray FillArrayInt
#define ShowArray ShowArrayInt
#define FindMinInArray FindMinIntInArray
#define FindMaxInArray FindMaxIntInArray
#define SortArray SortArrayInt
#define EditInArray EditIntInArray
#elif defined(DOUBLE)
#define FillArray FillArrayDouble
#define ShowArray ShowArrayDouble
#define FindMinInArray FindMinDoubleInArray
#define FindMaxInArray FindMaxDoubleInArray
#define SortArray SortArrayDouble
#define EditInArray EditDoubleInArray
#elif defined(CHAR)
#define FillArray FillArrayChar
#define ShowArray ShowArrayChar
#define FindMinInArray FindMinCharInArray
#define FindMaxInArray FindMaxCharInArray
#define SortArray SortArrayChar
#define EditInArray EditCharInArray
#endif

#endif //FUNCTION_H