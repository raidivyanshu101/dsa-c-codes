#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
void insert_sorted(struct Node **head, int x) {
    struct Node *n = malloc(sizeof *n); n->data = x; n->next = NULL;
    if(*head == NULL || (*head)->data >= x) { n->next = *head; *head = n; return; }
    struct Node *cur = *head;
    while(cur->next && cur->next->data < x) cur = cur->next;
    n->next = cur->next; cur->next = n;
}
void display(struct Node *head) {
    if(!head) { printf("Empty\n"); return; }
    while(head) { printf("%d -> ", head->data); head = head->next; } printf("NULL\n");
}
int main() {
    struct Node *head = NULL;
    int n, x;
    printf("How many elements to insert into sorted list? "); scanf("%d",&n);
    printf("Enter elements (can be unsorted; each will be inserted maintaining sorted order):\n");
    for(int i=0;i<n;i++){ scanf("%d",&x); insert_sorted(&head,x); }
    printf("Final sorted list: "); display(head);
    return 0;
}