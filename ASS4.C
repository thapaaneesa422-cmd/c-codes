#include <stdio.h>
int main(void) {
int n;
printf("Enter an integer: ");
if (scanf("%d", &n) !=1) return 1;
n += 10;
n *= 2;
n -+ 5;
printf("Final value: %d\n", n);
return 0;
}