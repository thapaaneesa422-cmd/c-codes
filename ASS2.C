#include <stdio.h>
int main(void) {
int marks;
printf("Enter marks (0-100): ");
if (scanf("%d", &marks) !=1) return 1;
if (marks < 0 || marks > 100) {
printf("Invalid marks\n");
} else if (marks >= 80) {
printf("Distinction\n");
} else if (marks >= 60) {
printf("First Division\n");
} else if (marks >= 40) {
printf("Pass\n");
} else {
printf("Fail\n");
}
return 0;
}