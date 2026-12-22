#include <stdlib.h>
// with parameter and without return type
// Sum of numbers in given range.
// Find sum of numbers from start to end.
// Input: start = 1, end = 5
// Output: 15
#include <stdio.h>
void number(int a, int b);
int main(void) {
    int a, b;
    printf("Sum of two numbers\n");
    printf("Enter the start no:\n");
    if (scanf("%d", &a) != 1)
        exit(EXIT_FAILURE);
    printf("Enter the end no:\n");
    if (scanf("%d", &b) != 1)
        exit(EXIT_FAILURE);
    number(a, b);
}
void number(int a, int b) {
    int sum = 0;
    for (int i = a; i <= b; i++) {
        sum = sum + i;
    }
    printf("Sum of given numbers range ::%d\n", sum);
}
