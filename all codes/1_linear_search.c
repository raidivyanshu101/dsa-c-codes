#include <stdio.h>
int main() {
    int arr[10], i, key, found = 0;
    printf("Enter 10 elements: ");
    for(i = 0; i < 10; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < 10; i++) {
        if(arr[i] == key) {
            printf("Element %d found at index %d\n", key, i);
            found = 1;
            break;
        }
    }
    if(!found) printf("Element %d not found\n", key);
    return 0;
}