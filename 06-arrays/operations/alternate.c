#include <stdlib.h>
// Print alternate elements in array.
#include <stdio.h>
int main(void) {
    int arr[100], n, i;

    printf("Enter the number of element in the array:\n");
    if (scanf("%d", &n) != 1)
        exit(EXIT_FAILURE);
    if (n < 1 || n > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    printf("Enter the %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1)
            exit(EXIT_FAILURE);
    }
    printf("Alternate numbers in the array:\n");
    for (i = 0; i < n; i += 2) {
        printf("%d", arr[i]);
    }
    return 0;
}
