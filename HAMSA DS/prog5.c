#include <stdio.h>
#include <stdlib.h> 
#define MAX 5

char q[MAX];
int front = -1;
int rear = -1;

void enqueue() {
    char item;
    if (rear == MAX - 1) {
        printf("Queue is full\n");
        return;
    } else {
        if (front == -1) 
            front = 0;
        printf("Enter the element to be inserted: ");
        scanf(" %c", &item); 
        rear++;
        q[rear] = item;
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue is underflow\n");
        return;
    }
    printf("Deleted element is %c\n", q[front]);
    front++;
    if (front > rear) {
        front = rear = -1;
    }
} 

void display() {
    int i;
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements are: ");
    for (i = front; i <= rear; i++) {
        printf("%c ", q[i]);
    }
    printf("\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n1.Enqueue\n");
        printf("2.Dequeue\n");
        printf("3.Demonstrate overflow and underflow\n");
        printf("4.Display\n");
        printf("5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                enqueue(); 
                break;
            case 2: 
                dequeue(); 
                break;
            case 3: 
                if (rear == MAX - 1) 
                    printf("Queue is overflow\n");
                else if (front == -1)
                    printf("Queue is underflow\n");
                else 
                    printf("Queue is neither empty nor full\n");
                break;
            case 4: 
                display(); 
                break;
            case 5: 
                return 0;
            default: 
                printf("Invalid choice\n");
        }
    }
}
