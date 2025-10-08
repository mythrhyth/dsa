#include<stdio.h>
#include<string.h>
int balanceParanthesis(char* expr){
    char stack[100];
    int top = -1;
    for(int i = 0; expr[i] != '\0'; i++){
        if(expr[i] == '(' || expr[i] == '{' || expr[i] == '['){
            stack[++top] = expr[i];
        } else if(expr[i] == ')' || expr[i] == '}' || expr[i] == ']'){
            if(top == -1) return 0; // Unmatched closing bracket
            char last = stack[top--];
            if((expr[i] == ')' && last != '(') ||
               (expr[i] == '}' && last != '{') ||
               (expr[i] == ']' && last != '[')){
                return 0; // Mismatched brackets
            }
        }
    }
    return top == -1; // If stack is empty, brackets are balanced
}
int main(){
    char expr[100];
    printf("Enter an expression: ");
    scanf("%s", expr);
    if(balanceParanthesis(expr)){
        printf("Balanced\n");
    } else {
        printf("Not Balanced\n");
    }
    return 0;
}