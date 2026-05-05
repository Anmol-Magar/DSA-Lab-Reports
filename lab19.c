//Tower of Hanoi implementation in C

#include <stdio.h>
void towerOfHanoi(int n, char from_rod, char aux_rod, char to_rod) {
if (n == 1) {
printf("\n Move disk 1 from rod %c to rod %c", from_rod, to_rod);
return;
}
towerOfHanoi(n - 1, from_rod, to_rod, aux_rod);
printf("\n Move disk %d from rod %c to rod %c", n, from_rod, to_rod);
towerOfHanoi(n - 1, aux_rod, from_rod, to_rod);
}
int main() {
int n;
printf("Enter the number of disks: ");
scanf("%d", &n);
printf("The sequence of moves involved in the Tower of Hanoi are:");
towerOfHanoi(n, 'A', 'B', 'C'); // A, B and C are names of rods
return 0;
}