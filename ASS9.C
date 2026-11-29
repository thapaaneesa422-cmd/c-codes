#include <stdio.h>
#include <stdlib.h>
int main(void) {
int year;
printf("Enter a 4-digit year: ");
if (scanf("%d", &year) !=1) return 1;
int last_two = abs(year) % 100;
printf("Last two digits: %02d\n", last_two);
return 0;
}