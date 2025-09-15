#ifndef DS_ARRAY_H
#define DS_ARRAY_H
#include <stddef.h>
typedef struct { int* data; size_t size; size_t capacity; } DynamicArray;
DynamicArray* array_create(size_t c);
void array_destroy(DynamicArray* arr);
int array_push_back(DynamicArray* arr, int value);
int array_get(const DynamicArray* arr, size_t i, int* out);
size_t array_size(const DynamicArray* arr);
void array_sort(DynamicArray* arr);
#endif
