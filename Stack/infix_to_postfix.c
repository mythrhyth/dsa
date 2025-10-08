#include<stdio.h>
#include<string.h>
int precedence(char ch){
    switch(ch){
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
int isOperand(char ch){
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}
char* infixToPostfix(char* infix){
    static char stack[100];
    static char postfix[100];
    int top = -1, k = 0;
    for(int i = 0; infix[i] != '\0'; i++){
        if(isOperand(infix[i])){
            postfix[k++] = infix[i];
        } else if(infix[i] == '('){
            stack[++top] = infix[i];
        } else if(infix[i] == ')'){
            while(top != -1 && stack[top] != '('){
                postfix[k++] = stack[top--];
            }
            top--; // pop '('
        } else {
            while(top != -1 && precedence(stack[top]) >= precedence(infix[i])){
                postfix[k++] = stack[top--];
            }
            stack[++top] = infix[i];
        }
    }
    while(top != -1){
        postfix[k++] = stack[top--];
    }
    postfix[k] = '\0';
    return postfix;
}