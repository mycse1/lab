#include <stdio.h>
int main() {
int p, f, i;
printf("Enter number of pages: ");
scanf("%d", &p);
int pageTable[p];printf("Enter frame number for each page:\n");
for(i = 0; i < p; i++) {
printf("Page %d -> Frame: ", i);
scanf("%d", &pageTable[i]);
}
int page_no, offset;
printf("\nEnter page number: ");
scanf("%d", &page_no);
printf("Enter offset: ");
scanf("%d", &offset);
// Validate page number
if(page_no >= p) {
printf("\nInvalid page number!\n");
return 0;
}
int frame_no = pageTable[page_no];
// Physical address calculation
int physical_address = frame_no * 100 + offset;
printf("\nFrame Number = %d", frame_no);
printf("\nPhysical Address = %d\n", physical_address);
return 0;
}
