#include <stdlib.h>
// sort the array
#include <stdio.h>
int sort(int arr[], int n) {

    printf("Enter the numbers::%d\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1)
            exit(EXIT_FAILURE);
    }
    return 0;
}
int main(void) {
    int arr[100], n, i, temp;
    printf("Enter the elements of the number::\n");
    if (scanf("%d", &n) != 1)
        exit(EXIT_FAILURE);
    if (n < 1 || n > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    sort(arr, n);
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Sorted numbers in ascending form::\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nSorted numbers in decending form::\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    return 0;
}
