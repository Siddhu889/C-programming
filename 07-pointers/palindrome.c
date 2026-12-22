#include <stdio.h>

// Reverse a local copy so the caller's number stays unchanged.
int palindrome(const int *num)
{
    int remaining = *num;
    int reversed = 0;
    while (remaining != 0) {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    }
    return reversed == *num;
}

int main(void)
{
    int num;
    printf("Enter a three-digit positive integer: ");
    if (scanf("%d", &num) != 1 || num < 100 || num > 999) {
        puts("Enter a number from 100 to 999.");
        return 1;
    }
    if (palindrome(&num))
        puts("The number is a palindrome.");
    else
        puts("The number is not a palindrome.");
    return 0;
}
