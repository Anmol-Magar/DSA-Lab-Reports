// Linear Queue implementation in C (Menu Driven Program)

#include <stdio.h>
#include <stdlib.h>

#define SIZE 6

int QUEUE[SIZE], rear = -1, front = -1;

// Enqueue
void enqueue(int data) {
    if (rear == SIZE - 1) {
        printf("\nQueue Full!\n");
        return;
    }
    if (front == -1)
        front = 0;

    QUEUE[++rear] = data;
    printf("%d Enqueued.\n", data);
}

// Dequeue
void dequeue() {
    if (front == -1 || front > rear) {
        printf("\nQueue Empty!\n");
        return;
    }
    printf("%d Dequeued.\n", QUEUE[front++]);
}

// Display
void list() {
    if (front == -1 || front > rear) {
        printf("\nQueue Empty!\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", QUEUE[i]);
    }
    printf("\n");
}

int main() {
    int choice, data;

    while (1) {
        // optional clear screen for mac
        system("clear");

        printf("1. Enqueue\n2. Dequeue\n3. List\n0. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                enqueue(data);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                list();
                break;

            case 0:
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