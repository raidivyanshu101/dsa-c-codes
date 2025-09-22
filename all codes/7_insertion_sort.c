#include <stdio.h>
int main() {
    int arr[10], i, j, key;
    printf("Enter 10 integers: ");
    for(i=0;i<10;i++) scanf("%d",&arr[i]);
    for(i=1;i<10;i++) {
        key = arr[i]; j = i - 1;
        while(j >= 0 && arr[j] > key) {
            arr[j+1] = arr[j]; j--;
        }
        arr[j+1] = key;
    }
    printf("Sorted array: ");
    for(i=0;i<10;i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}