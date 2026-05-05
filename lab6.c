//Circular Queue implementation in C (Menu Driven Program)

#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int cqueue[SIZE], front = -1, rear = -1;

// Enqueue
void enqueue(int data) {
    if ((rear + 1) % SIZE == front) {
        printf("\nQueue Overflow!\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % SIZE;
    cqueue[rear] = data;

    printf("%d inserted.\n", data);
}

// Dequeue
void dequeue() {
    if (front == -1) {
        printf("\nQueue Underflow!\n");
        return;
    }

    printf("%d deleted.\n", cqueue[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % SIZE;
}

// Display
void display() {
    if (front == -1) {
        printf("\nQueue is empty!\n");
        return;
    }

    int i = front;
    printf("Elements: ");

    while (1) {
        printf("%d ", cqueue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice, val;

    while (1) {
        // optional (mac clear screen)
        system("clear");

        printf("--- Circular Queue ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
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
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice!\n");
        }

        // pause
        printf("\nPress Enter to continue...");
        getchar(); // consume newline
        getchar(); // wait
    }

    return 0;
}