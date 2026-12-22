#include <stdlib.h>
// without parameter and with return type.
// Accept three sides of a triangle from the user and determine whether the triangle is
// equilateral, isosceles, or scalene.
#include <stdio.h>
int triangle();
int main(void) {
    int result;
    result = triangle();
    if (result == 1) {
        printf("The triangle is equilateral\n");
    } else if (result == 0) {
        printf("The triangle is isosceles\n");
    } else if (result == 2) {
        printf("The triangle is scalene\n");
    } else
        puts("Invalid triangle.");
}
int triangle() {
    int a, b, c;
    printf("Enter the sides of a triangle:\n");
    if (scanf("%d%d%d", &a, &b, &c) != 3)
        exit(EXIT_FAILURE);
    if (a <= 0 || b <= 0 || c <= 0 || (long long)a + b <= c || (long long)b + c <= a ||
        (long long)c + a <= b)
        return -1;
    if (a == b && b == c)
        return 1;
    else if (a == b || b == c || c == a)
        return 0;
    else
        return 2;
}
