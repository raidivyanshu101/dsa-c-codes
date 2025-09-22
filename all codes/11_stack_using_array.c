#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main() {
    int stack[MAX], top = -1, choice, x;
    while(1) {
        printf("\n1.Push  2.Pop  3.Peek  4.Display  5.Exit\nEnter choice: ");
        if(scanf("%d", &choice) != 1) break;
        switch(choice) {
            case 1:
                if(top == MAX-1) printf("Overflow\n");
                else { printf("Enter value to push: "); scanf("%d",&x); stack[++top]=x; }
                break;
            case 2:
                if(top == -1) printf("Underflow\n");
                else printf("Popped %d\n", stack[top--]);
                break;
            case 3:
                if(top == -1) printf("Stack empty\n");
                else printf("Top = %d\n", stack[top]);
                break;
            case 4:
                if(top == -1) printf("Stack empty\n");
                else { printf("Stack elements: "); for(int i=top;i>=0;i--) printf("%d ", stack[i]); printf("\n"); }
                break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}