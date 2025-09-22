#include <stdio.h>
int main() {
    int arr[20], n, key, low, high, mid, found=0, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements: ", n);
    for(i=0; i<n; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    low=0; high=n-1;
    while(low <= high) {
        mid = (low+high)/2;
        if(arr[mid] == key) { found=1; break; }
        else if(arr[mid] < key) low = mid+1;
        else high = mid-1;
    }
    if(found) printf("Element found at index %d\n", mid);
    else printf("Element not found\n");
    return 0;
}