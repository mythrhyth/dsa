#include<stdio.h>
#define MAX 10
int arr[MAX];
int top = -1;
void push(int val){
    if(top == MAX - 1){
        printf("Stack Overflow\n");
    } else {
        ++top;
        arr[top] = val;
        printf("%d pushed to stack\n", val);
    }
}
void pop(){
    if(top == -1){
        printf("Stack Underflow\n");
    } else {
        printf("%d popped from stack\n", arr[top]);
        --top;
    }
}
void display(){
    if(top == -1){
        printf("Stack is empty\n");
    } else {
        printf("Stack elements: ");
        for(int i = top; i >= 0; i--){
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}
int main(){
    int choice, val;
    while(1){
        printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}