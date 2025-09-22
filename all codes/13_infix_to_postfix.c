#include <stdio.h>
#include <string.h>
#include <ctype.h>
int prec(char c) {
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
    if(c=='^') return 3;
    return -1;
}
int main() {
    char exp[200];
    printf("Enter infix expression (no spaces, single-letter/digit operands): ");
    scanf("%s", exp);
    char stack[200]; int top=-1; char out[200]; int k=0;
    for(int i=0;i<strlen(exp);i++) {
        char c = exp[i];
        if(isalnum(c)) out[k++]=c;
        else if(c=='(') stack[++top]=c;
        else if(c==')') {
            while(top!=-1 && stack[top] != '(') out[k++]=stack[top--];
            if(top!=-1) top--;
        } else {
            while(top!=-1 && ((prec(stack[top]) > prec(c)) || (prec(stack[top])==prec(c) && c!='^')) && stack[top] != '(')
                out[k++]=stack[top--];
            stack[++top]=c;
        }
    }
    while(top!=-1) out[k++]=stack[top--];
    out[k]='\0';
    printf("Postfix: %s\n", out);
    return 0;
}