#include <stdlib.h>
// with parameter and with return type.
// Merge two arrays.
#include <stdio.h>
int merge(int arr[], int brr[], int n1, int n2) {
    int i;
    printf("Enter the %d number of elements in the first array::\n", n1);
    for (i = 0; i < n1; i++) {
        if (scanf("%d", &arr[i]) != 1)
            exit(EXIT_FAILURE);
    }
    printf("Enter the %d number of element in the second array::\n", n2);
    for (i = 0; i < n2; i++) {
        if (scanf("%d", &brr[i]) != 1)
            exit(EXIT_FAILURE);
    }
    return 0;
}
int main(void) {
    int arr[100], brr[100], crr[200], n1, i, n2;
    printf("Enter the number of elements in the first array::\n");
    if (scanf("%d", &n1) != 1)
        exit(EXIT_FAILURE);
    if (n1 < 1 || n1 > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    printf("Enter the number of elements in the second array::\n");
    if (scanf("%d", &n2) != 1)
        exit(EXIT_FAILURE);
    if (n2 < 1 || n2 > 100) {
        puts("Size must be 1 to 100.");
        return 1;
    }
    merge(arr, brr, n1, n2);
    for (i = 0; i < n1; i++) {
        crr[i] = arr[i];
    }
    for (i = 0; i < n2; i++) {
        crr[n1 + i] = brr[i];
    }
    printf("Merged number::\n");
    for (i = 0; i < (n1 + n2); i++) {
        printf("%d ", crr[i]);
    }
    printf("\n");
    return 0;
}
