// Singly Linked List implementation in C (Insertion at the Beginning)

#include <stdio.h>
#include <stdlib.h>
struct node {
int data;
struct node *next;
};
struct node *head = NULL;
void insertAtBeginning(int val) {
struct node *newNode = (struct node*)malloc(sizeof(struct node));
newNode->data = val;
newNode->next = head;
head = newNode;
printf("\nNode Inserted.");
}
void display() {
struct node *temp = head;
printf("\nList: ");
while (temp != NULL) {
printf("%d -> ", temp->data);
temp = temp->next;
}
printf("NULL\n");
}
int main() {
insertAtBeginning(30);
insertAtBeginning(20);
insertAtBeginning(10);
display();
return 0;
}