#include <stdlib.h>
// without parameter and without return type.
//  Print prime numbers in the given range 1 to n.
#include <stdio.h>
void prime();
int main(void) { prime(); }
void prime() {
    int start, end, isPrime;
    printf("Enter the first number:\n");
    if (scanf("%d", &start) != 1)
        exit(EXIT_FAILURE);
    printf("Enter the last number:\n");
    if (scanf("%d", &end) != 1)
        exit(EXIT_FAILURE);
    printf("Prime number in the range %d to %d are:\n", start, end);
    for (int i = start; i <= end; i++) {
        if (i < 2)
            continue;
        isPrime = 1;
        for (int j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime == 1) {
            printf("%d  ", i);
        }
    }
}
