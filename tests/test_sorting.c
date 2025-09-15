#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include "ds/sorting.h"
#include "ds/searching.h"
void test_sorting() {
printf("[TEST] Sorting & Searching...\n");
int n = 100; int* arr = malloc(sizeof(int)*n);
for (int i = 0; i < n; i++) arr[i] = rand() % 1000;
int* copy = malloc(sizeof(int)*n);
memcpy(copy, arr, n*sizeof(int)); quick_sort(copy, 0, n-1);
for (int i = 1; i < n; i++) assert(copy[i-1] <= copy[i]);
memcpy(copy, arr, n*sizeof(int)); merge_sort(copy, 0, n-1);
for (int i = 1; i < n; i++) assert(copy[i-1] <= copy[i]);
free(arr); free(copy);
int test[] = {1,3,5,7,9};
assert(binary_search(test, 5, 1) == 0);
assert(binary_search(test, 5, 9) == 4);
assert(binary_search(test, 5, 6) == -1);
printf("  PASSED\n"); }
