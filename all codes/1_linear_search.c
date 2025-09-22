#include <stdio.h>
int main() {
    int arr[10], n, i, key, found = 0;
    printf("Enter 10 elements: ");
    for(i = 0; i < 10; i++)
        scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < 10; i++) {
        if(arr[i] == key) {
            printf("Element found at position %d\n", i);
            found = 1;
            break;
        }
    }
    if(!found)
        printf("Element not found\n");
    return 0;
}