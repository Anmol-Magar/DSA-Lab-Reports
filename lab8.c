//Doubly Linked List implementation in C (Insertion at the Beginning)

#include <stdio.h>
#include <stdlib.h>
struct node {
int data;
struct node *prev;
struct node *next;
};
struct node *head = NULL;
void insert(int val) {
struct node *newNode = (struct node*)malloc(sizeof(struct node));
newNode->data = val;
newNode->prev = NULL;
newNode->next = head;
if (head != NULL) head->prev = newNode;
head = newNode;
}
void displayForward() {
struct node *temp = head;
while (temp != NULL) {
printf("%d ", temp->data);
temp = temp->next;
}
}
int main() {
insert(100);
insert(200);
printf("Forward Display: ");
displayForward();
return 0;
}