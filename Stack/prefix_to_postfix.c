#include<stdio.h>
#include<string.h>
int isOperand(char ch){
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}
char* prefixToPostfix(char* prefix){
    static char stack[100][100];
    int top = -1;
    int len = strlen(prefix);
    for(int i = len - 1; i >= 0; i--){
        if(isOperand(prefix[i])){
            char operand[2] = {prefix[i], '\0'};
            top++;
            strcpy(stack[top], operand);
        } else {
            char op1[100], op2[100];
            strcpy(op1, stack[top--]);
            strcpy(op2, stack[top--]);
            char expr[200];
            sprintf(expr, "%s%s%c", op1, op2, prefix[i]);
            top++;
            strcpy(stack[top], expr);
        }
    }
    return stack[top];
}
int main(){
    char prefix[100];
    printf("Enter a prefix expression: ");
    scanf("%s", prefix);
    char* postfix = prefixToPostfix(prefix);
    printf("Postfix expression: %s\n", postfix);
    return 0;
}