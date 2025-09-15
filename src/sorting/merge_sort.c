#include "ds/sorting.h"
#include <stdlib.h>
#include <string.h>
void merge_sort(int* arr, int left, int right) {
if (left >= right) return;
int mid = left + (right-left)/2;
merge_sort(arr, left, mid); merge_sort(arr, mid+1, right);
int n1 = mid-left+1, n2 = right-mid;
int* L = malloc(sizeof(int)*n1);
int* R = malloc(sizeof(int)*n2);
memcpy(L, arr+left, n1*sizeof(int)); memcpy(R, arr+mid+1, n2*sizeof(int));
int i=0, j=0, k=left;
while (i<n1 && j<n2) arr[k++] = (L[i]<=R[j]) ? L[i++] : R[j++];
while (i<n1) arr[k++] = L[i++]; while (j<n2) arr[k++] = R[j++];
free(L); free(R); }
