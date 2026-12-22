#include <stdlib.h>
// Find odd and even among the numbers.
#include <stdio.h>
int evenodd(int arr[], int n) {
    int i;
    printf("Enter the %d numbers :\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1)
            exit(EXIT_FAILURE);
    }
    return 0;
}
int main(void) {
    int arr[100], n, i;

    printf("Enter the number of elements in the array\n");
    if (scanf("%d", &n) != 1)
        exit(EXIT_FAILURE);
    if (n < 1 || n > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    evenodd(arr, n);
    printf("\nEven numbers\n");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
        }
    }
    printf("\nOdd numbers\n");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
        }
    }
    return 0;
}
