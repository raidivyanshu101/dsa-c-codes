#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
void insert_front(struct Node **head, int x) {
    struct Node *n = malloc(sizeof *n); n->data = x; n->next = *head; *head = n;
}
void insert_end(struct Node **head, int x) {
    struct Node *n = malloc(sizeof *n); n->data = x; n->next = NULL;
    if(*head == NULL) { *head = n; return; }
    struct Node *t = *head; while(t->next) t = t->next; t->next = n;
}
void delete_val(struct Node **head, int x) {
    struct Node *t = *head, *prev = NULL;
    while(t && t->data != x) { prev = t; t = t->next; }
    if(!t) { printf("Value not found\n"); return; }
    if(!prev) *head = t->next; else prev->next = t->next;
    free(t); printf("Deleted %d\n", x);
}
void display(struct Node *head) {
    if(!head) { printf("Empty list\n"); return; }
    while(head) { printf("%d -> ", head->data); head = head->next; } printf("NULL\n");
}
int main() {
    struct Node *head = NULL;
    int ch, x;
    while(1) {
        printf("\n1.Insert front 2.Insert end 3.Delete by value 4.Display 5.Exit\nChoice: ");
        if(scanf("%d",&ch)!=1) break;
        switch(ch) {
            case 1: printf("Value: "); scanf("%d",&x); insert_front(&head,x); break;
            case 2: printf("Value: "); scanf("%d",&x); insert_end(&head,x); break;
            case 3: printf("Value to delete: "); scanf("%d",&x); delete_val(&head,x); break;
            case 4: display(head); break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}