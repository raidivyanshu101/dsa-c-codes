#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int evalPrefix(char *exp) {
    int st[200], top=-1;
    int l = strlen(exp);
    for(int i=l-1;i>=0;i--) {
        char c = exp[i];
        if(isdigit(c)) st[++top] = c - '0';
        else {
            int a = st[top--]; int b = st[top--]; int res = 0;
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
    printf("Enter prefix (single digit operands, no spaces): ");
    scanf("%s", exp);
    printf("Result = %d\n", evalPrefix(exp));
    return 0;
}