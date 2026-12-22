#include <stdio.h>

int main(void)
{
    int a, b, c;
    printf("Enter the three sides of a triangle: ");
    if (scanf("%d%d%d", &a, &b, &c) != 3) {
        puts("Enter three integers.");
        return 1;
    }

    // Use a wider type for the sum of two sides.
    if (a <= 0 || b <= 0 || c <= 0 ||
        (long long)a + b <= c || (long long)b + c <= a ||
        (long long)c + a <= b) {
        puts("Invalid triangle.");
        return 1;
    }

    if (a == b && b == c)
        puts("The triangle is equilateral.");
    else if (a == b || b == c || c == a)
        puts("The triangle is isosceles.");
    else
        puts("The triangle is scalene.");
    return 0;
}
