#include <stdlib.h>
// with parameter and without return type.
// Print armstrong numbers in the given range 1 to n.
#include <stdio.h>
#include <math.h>
void armstrong(int start, int end);
int main(void) {
    int start, end;
    printf("Enter the first digit:\n");
    if (scanf("%d", &start) != 1)
        exit(EXIT_FAILURE);
    printf("Enter the last digit:\n");
    if (scanf("%d", &end) != 1)
        exit(EXIT_FAILURE);
    printf("Armstrong number from %d to %d are:\n", start, end);
    armstrong(start, end);
    return 0;
}
void armstrong(int start, int end) {
    int sum, temp, count, digit;
    for (int num = start; num <= end; num++) {
        temp = num;
        count = 0;
        sum = 0;
        while (temp != 0) {
            count++;
            temp = temp / 10;
        }
        temp = num;
        while (temp != 0) {
            digit = temp % 10;
            sum += (int)pow(digit, count);
            temp /= 10;
        }
        if (sum == num) {
            printf("%d\n", num);
        }
    }
}
