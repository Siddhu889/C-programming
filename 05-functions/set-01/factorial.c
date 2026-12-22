#include <stdlib.h>
// with parameter and with return type.
// Find factorial of given number.
// Input: n = 5
// Output: 120
#include <stdio.h>
int factorial(int num);
int main(void) {
    int num, final;
    printf("Enter the number ::\n");
    if (scanf("%d", &num) != 1)
        exit(EXIT_FAILURE);
    final = factorial(num);
    if (final == 0)
        printf("Enter a number from 0 to 12");
    else
        printf("factorial of number ::%d\n", final);
}
int factorial(int num) {
    if (num < 0 || num > 12)
        return 0;
    int result = 1;
    for (int i = 1; i <= num; i++) {
        result = result * i;
    }

    return result;
}
