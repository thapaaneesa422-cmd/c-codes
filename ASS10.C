#include <stdio.h>
int main(void) {
int n;
printf("Enter an integer: ");
if (scanf("%d", &n) !=1) return 1;
int div2 = (n % 2 == 0);
int div3 = (n % 3 == 0);
if (div2 && div3) {
printf("Divisible by both 2 and 3\n");
} else if (div2) {
printf("Divisible by only 2\n");
} else if (div3) {
printf("Divisible by only 3\n");
} else {
printf("Divisible by neither\n");
}
return 0;
}