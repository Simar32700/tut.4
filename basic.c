#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int value) {
    if ((rear + 1) % SIZE == front) {
        printf("Queue is Full\n");
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    printf("%d enqueued\n", value);
}

void dequeue() {
    if (front == -1) {
        printf("Queue is Empty\n");
        return;
    }
    printf("%d dequeued\n", queue[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void isEmpty() {
    if (front == -1) printf("Queue is Empty\n");
    else printf("Queue is not Empty\n");
}

void isFull() {
    if ((rear + 1) % SIZE == front) printf("Queue is Full\n");
    else printf("Queue is not Full\n");
}

void display() {
    if (front == -1) {
        printf("Queue is Empty\n");
        return;
    }
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

void peek() {
    if (front == -1) printf("Queue is Empty\n");
    else printf("Front element: %d\n", queue[front]);
}

int main() {
    int choice, value;
    while (1) {
        printf("\n1.Enqueue\n2.Dequeue\n3.IsEmpty\n4.IsFull\n5.Display\n6.Peek\n7.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: 
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2: 
                dequeue();
                break;
            case 3: 
                isEmpty();
                break;
            case 4: 
                isFull();
                break;
            case 5: 
                display();
                break;
            case 6: 
                peek();
                break;
            case 7: 
                exit(0);
            default: 
                printf("Invalid choice\n");
        }
    }
}
