#include <stdlib.h>
// Reverse the given array.
#include <stdio.h>
int reverse(int arr[], int n) {
    int i;
    printf("Enter the %d number of elements::\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1)
            exit(EXIT_FAILURE);
    }
    return 0;
}
int main(void) {
    int arr[100], n, i;
    printf("Enter the number of elements in the array::\n");
    if (scanf("%d", &n) != 1)
        exit(EXIT_FAILURE);
    if (n < 1 || n > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    reverse(arr, n);
    printf("Reverse of given array\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d\n", arr[i]);
    }
    return 0;
}
