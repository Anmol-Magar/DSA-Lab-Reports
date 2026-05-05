//Stack implementation in C (Menu Driven Program)

#include <stdio.h>
#include <stdlib.h>

#define STACKSIZE 5

// Function Prototypes
void push(int);
int pop();
void peek();
int isEmpty();
int isFull();
void list();

// Global Variables
int TOP = -1;
int stack[STACKSIZE];

int main() {
    int choice, num;

    while (1) {
        // Clear screen for macOS (optional)
        system("clear");

        printf("--- Stack Demonstration ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. LIST (Display)\n");
        printf("5. EXIT\n");
        printf("---------------------------\n");
        printf("Which operation? ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &num);
                push(num);
                break;

            case 2:
                num = pop();
                if (num != -1) {
                    printf("%d is popped from stack!\n", num);
                } else {
                    printf("Stack is empty!\n");
                }
                break;

            case 3:
                peek();
                break;

            case 4:
                list();
                break;

            case 5:
                printf("\nThanks!\n");
                exit(0);

            default:
                printf("Invalid input! Enter [1-5]\n");
        }

        // Pause so you can see output
        printf("\nPress Enter to continue...");
        getchar(); // consume leftover newline
        getchar(); // wait for Enter
    }

    return 0;
}

// Push function
void push(int data) {
    if (isFull()) {
        printf("Stack is full!\n");
        return;
    }
    stack[++TOP] = data;
    printf("%d pushed on the stack.\n", data);
}

// Pop function
int pop() {
    if (isEmpty()) {
        return -1;
    }
    return stack[TOP--];
}

// Peek function
void peek() {
    if (isEmpty()) {
        printf("Stack is empty!\n");
    } else {
        printf("%d is at the top of stack.\n", stack[TOP]);
    }
}

// Check if empty
int isEmpty() {
    return (TOP == -1);
}

// Check if full
int isFull() {
    return (TOP == STACKSIZE - 1);
}

// Display stack
void list() {
    if (isEmpty()) {
        printf("Stack is empty!\n");
        return;
    }

    printf("Stack elements (Top to Bottom):\n");
    for (int i = TOP; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}