#include "ds/searching.h"
int binary_search(const int* arr, size_t n, int target) {
size_t left = 0, right = n;
while (left < right) {
size_t mid = left + (right-left)/2;
if (arr[mid] == target) return (int)mid;
if (arr[mid] < target) left = mid+1;
else right = mid; }
return -1; }
