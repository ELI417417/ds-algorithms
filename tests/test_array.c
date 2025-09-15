#include <stdio.h>
#include <assert.h>
#include "ds/array.h"
void test_array() {
printf("[TEST] Dynamic Array...\n");
DynamicArray* arr = array_create(4);
assert(arr != NULL); assert(array_is_empty(arr));
for (int i = 0; i < 100; i++) assert(array_push_back(arr, i) == 0);
assert(array_size(arr) == 100);
for (int i = 0; i < 100; i++) { int v; assert(array_get(arr, i, &v) == 0); assert(v == i); }
assert(array_pop_back(arr) == 0);
assert(array_size(arr) == 99);
array_destroy(arr);
printf("  PASSED\n"); }
