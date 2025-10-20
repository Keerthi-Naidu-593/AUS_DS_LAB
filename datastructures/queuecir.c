#include <stdio.h>
int queue[100];
int front = -1, rear = -1;

void enqueue(int n) {
    int value;
    printf("Enter the value to enqueue: ");
    scanf("%d", &value);

    if ((rear + 1) % n == front) {
        printf("Queue is full (Overflow)!\n");
    } else {
        if (front == -1) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % n;
        }
        queue[rear] = value;
        printf("%d enqueued successfully.\n", value);
    }
}

void dequeue(int n) {
    if (front == -1) {
        printf("Queue is empty (Underflow)!\n");
    } else {
        printf("%d dequeued successfully.\n", queue[front]);
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % n;
        }
    }
}

void display(int n) {
    if (front == -1) {
        printf("Queue is empty!\n");
    } else {
        printf("Queue elements: ");
        int i = front;
        while (1) {
            printf("%d ", queue[i]);
            if (i == rear) break;
            i = (i + 1) % n;
        }
        printf("\n");
    }
}

int main() {
    int choice;
    int n;
    printf("enter the size of queue:");
    scanf("%d",&n);
    while (1) {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: enqueue(n); break;
            case 2: dequeue(n); break;
            case 3: display(n); break;
            case 4: 
                printf("Exiting program. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}

