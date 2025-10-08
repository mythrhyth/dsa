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
char* postFixToPrefix(char* postfix){
    static char stack[100][100];
    int top = -1;
    for(int i = 0; postfix[i] != '\0'; i++){
        if(isOperand(postfix[i])){
            char operand[2] = {postfix[i], '\0'};
            top++;
            strcpy(stack[top], operand);
        } else {
            char op2[100], op1[100];
            strcpy(op2, stack[top--]);
            strcpy(op1, stack[top--]);
            char expr[200];
            sprintf(expr, "%c%s%s", postfix[i], op1, op2);
            top++;
            strcpy(stack[top], expr);
        }
    }
    return stack[top];
}
int main(){
    char postfix[100];
    printf("Enter a postfix expression: ");
    scanf("%s", postfix);
    char* prefix = postFixToPrefix(postfix);
    printf("Prefix expression: %s\n", prefix);
    return 0;
}