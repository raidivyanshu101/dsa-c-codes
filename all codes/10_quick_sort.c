#include <stdio.h>
#include <stdlib.h>
int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1;
    for(int j=low;j<=high-1;j++) {
        if(a[j] <= pivot) {
            i++; int t = a[i]; a[i] = a[j]; a[j] = t;
        }
    }
    int t = a[i+1]; a[i+1] = a[high]; a[high] = t;
    return i+1;
}
void quickSort(int a[], int low, int high) {
    if(low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi-1);
        quickSort(a, pi+1, high);
    }
}
int main() {
    int n; printf("Enter number of elements: "); scanf("%d",&n);
    int *a = malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    quickSort(a, 0, n-1);
    printf("Sorted array: ");
    for(int i=0;i<n;i++) printf("%d ", a[i]);
    printf("\n");
    free(a);
    return 0;
}