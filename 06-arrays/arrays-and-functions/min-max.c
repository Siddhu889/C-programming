#include <stdlib.h>
#include <stdio.h>
void minmax(int arr[], int n) {
    int i;
    printf("Enter the %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1)
            exit(EXIT_FAILURE);
    }
}
int main(void) {
    int arr[100], n, i;
    int min, max;
    printf("Enter the number of elements in the array::\n");
    if (scanf("%d", &n) != 1)
        exit(EXIT_FAILURE);
    if (n < 1 || n > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    minmax(arr, n);
    min = arr[0];
    max = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    printf("Minimum value ::%d\n", min);
    printf("Maximum value ::%d\n", max);
    return 0;
}
