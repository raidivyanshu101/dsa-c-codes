#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
int getNth(struct Node *head, int N) {
    int idx = 0;
    while(head) {
        if(idx == N) return head->data;
        head = head->next; idx++;
    }
    return -1; // indicates out of range
}
int main() {
    struct Node *head = NULL, *t, *last = NULL;
    int n, x;
    printf("Enter number of nodes to create: "); scanf("%d",&n);
    for(int i=0;i<n;i++) {
        scanf("%d",&x);
        t = malloc(sizeof *t); t->data = x; t->next = NULL;
        if(!head) head = last = t; else { last->next = t; last = t; }
    }
    int idx; printf("Enter index N (0-based) to get: "); scanf("%d",&idx);
    int val = getNth(head, idx);
    if(val == -1) printf("Index out of range\n"); else printf("Value at index %d = %d\n", idx, val);
    return 0;
}