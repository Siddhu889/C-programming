#include <stdlib.h>
// Print perfect numbers in the given range 1 to n.
#include <stdio.h>
int main(void) {
    int i, j, start, end, sum;
    printf("Enter the first number ::\n");
    if (scanf("%d", &start) != 1)
        exit(EXIT_FAILURE);
    printf("Enter the last number ::\n");
    if (scanf("%d", &end) != 1)
        exit(EXIT_FAILURE);
    for (i = start; i <= end; i++) {
        if (i <= 1)
            continue;
        sum = 0;
        for (j = 1; j <= i / 2; j++)
            if (i % j == 0)
                sum += j;
        if (sum == i)
            printf("Perfect number: %d\n", i);
    }
}
