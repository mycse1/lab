#include <stdio.h>
int main() {
int b, p, i, j;
printf("Enter number of blocks: ");
scanf("%d", &b);
int block[b];
for(i = 0; i < b; i++) {
printf("Block %d size: ", i+1);
scanf("%d", &block[i]);
}
printf("Enter number of processes: ");
scanf("%d", &p);
int process[p];
for(i = 0; i < p; i++) {
printf("Process %d size: ", i+1);
scanf("%d", &process[i]);
}
for(i = 0; i < p; i++) {
for(j = 0; j < b; j++) {
if(block[j] >= process[i]) {
printf("Process %d allocated to Block %d\n", i+1, j+1);
block[j] -= process[i];
break;}
}
if(j == b)
printf("Process %d not allocated\n", i+1);
}
return 0;
}
