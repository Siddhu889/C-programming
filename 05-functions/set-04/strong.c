#include <stdlib.h>
// without parameter and without return type.
//  Print strong numbers in the given range 1 to n.
#include <stdio.h>
void strong();
int main(void) { strong(); }
void strong() {
    int start, end, temp, digit, fact, sum;
    printf("Enter the first number:\n");
    if (scanf("%d", &start) != 1)
        exit(EXIT_FAILURE);
    printf("Enter the last number:\n");
    if (scanf("%d", &end) != 1)
        exit(EXIT_FAILURE);
    for (int i = start; i <= end; i++) {
        if (i < 1)
            continue;
        temp = i;
        sum = 0;

        while (temp > 0) {
            digit = temp % 10;
            fact = 1;
            for (int j = 1; j <= digit; j++) {
                fact = fact * j;
            }
            sum = sum + fact;
            temp = temp / 10;
        }
        if (sum == i) {
            printf("The strong numbers are::%d\n", i);
        }
    }
}
