#include <stdio.h>
#include <string.h>
int precedence(char ch) {
    switch (ch) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        default:
            return -1;
    }
}
int isOperand(char ch) {
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}
char* infixToPrefix(char* infix) {
    static char stack[100];
    static char prefix[100];
    int top = -1, k = 0;
    int len = strlen(infix);
    for (int i = len - 1; i >= 0; i--) {
        if (isOperand(infix[i])) {
            prefix[k++] = infix[i];
        } else if (infix[i] == ')') {
            stack[++top] = infix[i];
        } else if (infix[i] == '(') {
            while (top != -1 && stack[top] != ')') {
                prefix[k++] = stack[top--];
            }
            top--; // pop ')'
        } else {
            while (top != -1 && precedence(stack[top]) > precedence(infix[i])) {
                prefix[k++] = stack[top--];
            }
            stack[++top] = infix[i];
        }
    }
    while (top != -1) {
        prefix[k++] = stack[top--];
    }
    prefix[k] = '\0';
    // Reverse the prefix string
    for (int i = 0; i < k / 2; i++) {
        char temp = prefix[i];
        prefix[i] = prefix[k - i - 1];
        prefix[k - i - 1] = temp;
    }
    return prefix;
}