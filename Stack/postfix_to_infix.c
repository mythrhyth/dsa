#include<stdio.h>
int isOperand(char ch){
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}
char* getInfix(char* postfix){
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
            sprintf(expr, "(%s%c%s)", op1, postfix[i], op2);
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
    char* infix = getInfix(postfix);
    printf("Infix expression: %s\n", infix);
    return 0;
}