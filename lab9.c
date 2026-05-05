//Binary Search Tree implementation in C

#include <stdio.h>
#include <stdlib.h>
struct node {
int data;
struct node *left, *right;
};
struct node* createNode(int val) {
struct node* newNode = (struct node*)malloc(sizeof(struct node));
newNode->data = val;
newNode->left = newNode->right = NULL;
return newNode;
}
struct node* insert(struct node* root, int val) {
if (root == NULL) return createNode(val);
if (val < root->data) root->left = insert(root->left, val);
else root->right = insert(root->right, val);
return root;
}
void inorder(struct node* root) {
if (root != NULL) {
inorder(root->left);
printf("%d ", root->data);
inorder(root->right);
}
}
int main() {
struct node* root = NULL;
root = insert(root, 50);
insert(root, 30);
insert(root, 70);
printf("In-order Traversal: ");
inorder(root);
return 0;
}