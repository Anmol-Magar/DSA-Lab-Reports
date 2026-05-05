//Bubble Sort implementation in C

#include <stdio.h>
void bubbleSort(int arr[], int n) {
int i, j, temp;
for (i = 0; i < n-1; i++) {
for (j = 0; j < n-i-1; j++) {
if (arr[j] > arr[j+1]) {
temp = arr[j];
arr[j] = arr[j+1];
arr[j+1] = temp;
}
}
}
}
int main() {
int data[] = {5, 1, 4, 2, 8};
bubbleSort(data, 5);
printf("Sorted: ");
for(int i=0; i<5; i++) printf("%d ", data[i]);
return 0;
}