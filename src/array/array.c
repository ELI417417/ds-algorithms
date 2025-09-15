#include "ds/array.h"
#include <stdlib.h>
DynamicArray* array_create(size_t c) {
DynamicArray* arr = malloc(sizeof(DynamicArray));
if (!arr) return NULL;
arr->data = malloc(sizeof(int)*c);
if (!arr->data) { free(arr); return NULL; }
arr->size = 0; arr->capacity = c; return arr; }
void array_destroy(DynamicArray* arr) { if (arr) { free(arr->data); free(arr); } }
int array_push_back(DynamicArray* arr, int value) {
if (arr->size >= arr->capacity) {
size_t nc = arr->capacity * 2;
int* nd = realloc(arr->data, sizeof(int)*nc);
if (!nd) return -1; arr->data = nd; arr->capacity = nc; }
arr->data[arr->size++] = value; return 0; }
int array_get(const DynamicArray* arr, size_t i, int* out) { if (i >= arr->size) return -1; *out = arr->data[i]; return 0; }
size_t array_size(const DynamicArray* arr) { return arr->size; }
static int cmp(const void* a, const void* b) { return (*(int*)a - *(int*)b); }
void array_sort(DynamicArray* arr) { qsort(arr->data, arr->size, sizeof(int), cmp); }
