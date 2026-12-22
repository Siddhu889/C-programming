#include <stdlib.h>
// without parameter and with return type.
// Print table for given number.
// Input: n = 5
// Output: 5 10 15 20 25 30 35 40 45 50
#include <stdio.h>
int table();
int main(void) { return table(); }
int table() {
    int i, n;
    printf("Enter the number:\n");
    if (scanf("%d", &n) != 1)
        exit(EXIT_FAILURE);
    for (i = 1; i <= 10; i++) {
        printf("%d\n", n * i);
    }
    return 0;
}
