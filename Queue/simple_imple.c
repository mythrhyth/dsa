#include<stdio.h>
#define MAX 100
int queue[MAX];
int front = -1, rear = -1;
void enqueue(int val){
    if(rear == MAX - 1){
        printf("Queue Overflow\n");
    } else {
        if(front == -1) front = 0;
        rear++;
        queue[rear] = val;
        printf("%d enqueued to queue\n", val);
    }
}
void dequeue(){
    if(front == -1 || front > rear){
        printf("Queue Underflow\n");
    } else {
        printf("%d dequeued from queue\n", queue[front]);
        front++;
    }
}
void display(){
    if(front == -1 || front > rear){
        printf("Queue is empty\n");
    } else {
        printf("Queue elements: ");
        for(int i = front; i <= rear; i++){
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}
int main(){
    int choice, val;
    while(1){
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &val);
                enqueue(val);
                break;
            case 2:
                dequeue();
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