#include <stdio.h>
int main() {
    int arr[100], n, key, low, high, mid, i, found = 0;
    printf("Enter number of elements (sorted): ");
    scanf("%d", &n);
    printf("Enter %d sorted elements: ", n);
    for(i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter element to search: ");
    scanf("%d",&key);
    low = 0; high = n-1;
    while(low <= high) {
        mid = low + (high - low)/2;
        if(arr[mid] == key) { found = 1; break; }
        else if(arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if(found) printf("Element %d found at index %d\n", key, mid);
    else printf("Element %d not found\n", key);
    return 0;
}