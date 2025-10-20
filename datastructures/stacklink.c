#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;  // Stack initially empty

// Push operation
void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Heap Overflow! Cannot push %d\n", value);
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("%d pushed to stack\n", value);
}

// Pop operation
int pop() {
    if (top == NULL) {
        printf("Stack Underflow! Cannot pop\n");
        return -1;
    }
    struct Node* temp = top;
    int value = top->data;
    top = top->next;
    free(temp);
    printf("%d popped from stack\n", value);
    return value;
}

// Peek operation
int peek() {
    if (top == NULL) {
        printf("Stack is Empty\n");
        return -1;
    }
    printf("Top element is %d\n", top->data);
    return top->data;
}

// Display stack
void display() {
    if (top == NULL) {
        printf("Stack is Empty\n");
        return;
    }
    struct Node* temp = top;
    printf("Stack elements:\n");
    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// Main function with menu
int main() {
    int choice, value;

    while (1) {
        printf("\n---- Stack Menu (Linked List) ----\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek (Top Element)\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid Choice! Please try again.\n");
        }
    }

    return 0;
}

