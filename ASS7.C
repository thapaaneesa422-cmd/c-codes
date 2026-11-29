#include <stdio.h>
int main(void) {
int a, b, c, temp;
printf("Enter three integers (a b c): ");
if (scanf("%d %d %d", &a, &b, &c) !=3) return 1;
temp = a;
a = b;
b = c;
c = temp;
printf("After shift -> a: %d, b: %d\n", a, b, c);
return 0;
}