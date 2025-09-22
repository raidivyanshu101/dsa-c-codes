#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
int isPalindrome(struct Node *head) {
    if(!head || !head->next) return 1;
    struct Node *slow = head, *fast = head;
    while(fast->next && fast->next->next) { slow = slow->next; fast = fast->next->next; }
    // reverse second half
    struct Node *prev = NULL, *cur = slow->next, *next;
    while(cur) { next = cur->next; cur->next = prev; prev = cur; cur = next; }
    // compare
    struct Node *p1 = head, *p2 = prev; int res = 1;
    while(p2) { if(p1->data != p2->data) { res = 0; break; } p1 = p1->next; p2 = p2->next; }
    // restore (optional)
    cur = prev; prev = NULL;
    while(cur) { next = cur->next; cur->next = prev; prev = cur; cur = next; }
    slow->next = prev;
    return res;
}
int main() {
    int n, x;
    struct Node *head = NULL, *last = NULL, *t;
    printf("Enter number of nodes: "); scanf("%d",&n);
    printf("Enter %d node values:\n", n);
    for(int i=0;i<n;i++){ scanf("%d",&x); t = malloc(sizeof *t); t->data = x; t->next = NULL; if(!head) head = last = t; else { last->next = t; last = t; } }
    printf("Is palindrome? %s\n", isPalindrome(head) ? "Yes" : "No");
    return 0;
}