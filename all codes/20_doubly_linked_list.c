#include <stdio.h>
#include <stdlib.h>
struct DNode { int data; struct DNode *prev, *next; };
void insert_front(struct DNode **head, int x) {
    struct DNode *n = malloc(sizeof *n); n->data = x; n->prev = NULL; n->next = *head;
    if(*head) (*head)->prev = n; *head = n;
}
void insert_end(struct DNode **head, int x) {
    struct DNode *n = malloc(sizeof *n); n->data = x; n->next = NULL;
    if(!*head) { n->prev = NULL; *head = n; return; }
    struct DNode *t = *head; while(t->next) t = t->next;
    t->next = n; n->prev = t;
}
void delete_val(struct DNode **head, int x) {
    struct DNode *t = *head;
    while(t && t->data != x) t = t->next;
    if(!t) { printf("Not found\n"); return; }
    if(t->prev) t->prev->next = t->next; else *head = t->next;
    if(t->next) t->next->prev = t->prev;
    free(t); printf("Deleted %d\n", x);
}
void display(struct DNode *head) {
    if(!head) { printf("Empty\n"); return; }
    struct DNode *t = head;
    while(t) { printf("%d <-> ", t->data); t = t->next; } printf("NULL\n");
}
int main() {
    struct DNode *head = NULL;
    int ch, x;
    while(1) {
        printf("\n1.Insert front 2.Insert end 3.Delete 4.Display 5.Exit\nChoice: ");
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