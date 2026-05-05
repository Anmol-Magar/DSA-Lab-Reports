//Linear Search implementation in C

#include <stdio.h>
int main() {
int arr[10], n, i, search, found = 0;
printf("Enter number of elements: ");
scanf("%d", &n);
printf("Enter %d integers:\n", n);
for (i = 0; i < n; i++)
scanf("%d\t", &arr[i]);
printf("Enter value to search: ");
scanf("%d", &search);
for (i = 0; i < n; i++) {
if (arr[i] == search) {
printf("%d is present at index %d.\n", search, i);
found = 1;
break;
}
}
if (!found)
printf("%d is not present in the array.\n", search);
return 0;
}