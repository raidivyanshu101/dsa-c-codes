#include <stdio.h>
#include <string.h>
#include <ctype.h>
void reverse_str(char *s) {
    int i=0,j=strlen(s)-1; while(i<j){ char t=s[i]; s[i]=s[j]; s[j]=t; i++; j--; }
}
int prec(char c) {
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
    if(c=='^') return 3;
    return -1;
}
void infixToPostfix(char *exp, char *out) {
    char stack[200]; int top=-1, k=0;
    for(int i=0;i<strlen(exp);i++) {
        char c = exp[i];
        if(isalnum(c)) out[k++]=c;
        else if(c=='(') stack[++top]=c;
        else if(c==')') {
            while(top!=-1 && stack[top] != '(') out[k++]=stack[top--];
            if(top!=-1) top--;
        } else {
            while(top!=-1 && prec(stack[top])>=prec(c)) out[k++]=stack[top--];
            stack[++top]=c;
        }
    }
    while(top!=-1) out[k++]=stack[top--];
    out[k]='\0';
}
int main() {
    char infix[200];
    printf("Enter infix expression (no spaces, single-letter/digit operands): ");
    scanf("%s", infix);
    reverse_str(infix);
    for(int i=0;i<strlen(infix);i++) {
        if(infix[i]=='(') infix[i]=')';
        else if(infix[i]==')') infix[i]='(';
    }
    char postfix[200], prefix[200];
    infixToPostfix(infix, postfix);
    strcpy(prefix, postfix);
    reverse_str(prefix);
    printf("Prefix: %s\n", prefix);
    return 0;
}