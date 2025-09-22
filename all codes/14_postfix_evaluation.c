#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int evalPostfix(char *exp) {
    int st[200], top=-1;
    for(int i=0;i<strlen(exp);i++) {
        char c = exp[i];
        if(isdigit(c)) st[++top] = c - '0';
        else {
            int b = st[top--]; int a = st[top--]; int res = 0;
            if(c == '+') res = a + b;
            else if(c == '-') res = a - b;
            else if(c == '*') res = a * b;
            else if(c == '/') res = a / b;
            else if(c == '^') res = (int)pow(a,b);
            st[++top] = res;
        }
    }
    return st[top];
}
int main() {
    char exp[200];
    printf("Enter postfix (single digit operands, no spaces): ");
    scanf("%s", exp);
    printf("Result = %d\n", evalPostfix(exp));
    return 0;
}