#include <stdio.h>

int stack[100];
int top = -1;

// Function to push an element onto the stack
void push(int value,int n) {
    if(top == n - 1) {
        printf("Stack Overflow! Cannot push %d\n", value);
    } else {
        stack[++top] = value;
        printf("%d pushed to stack\n", value);
    }
}

// Function to pop an element from the stack
int pop() {
    if(top == -1) {
        printf("Stack Underflow! Cannot pop\n");
        return -1;
    } else {
        printf("%d popped from stack\n", stack[top]);
        return stack[top--];
    }
}

// Function to peek at the top element
int peek() {
    if(top == -1) {
        printf("Stack is Empty\n");
        return -1;
    } else {
        printf("Top element is %d\n", stack[top]);
        return stack[top];
    }
}

// Function to display all elements in the stack
void display() {
    if(top == -1) {
        printf("Stack is Empty\n");
    } else {
        printf("Stack elements:\n");
        int i;
        for( i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function with menu
int main() {
    int choice, value;
    int n;
     printf("enter the size of stack:");
     scanf("%d",&n);
    while(1) {
        printf("\n---- Stack Menu ----\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek (Top Element)\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value,n);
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
                return 0;
            default:
                printf("Invalid Choice! Please try again.\n");
        }
    }

    return 0;
}

