#include <stdlib.h>
// without parameter and with return type
// Write a program to check whether a given character is uppercase or lowercase.
#include <stdio.h>
char letter();
int main(void) {
    char result;
    result = letter();
    if (result == 1)
        printf("The character is uppercase");
    else if (result == 0)
        printf("The character is lowercase");
    else
        puts("Not a letter.");
}
char letter() {
    char ch;
    printf("Enter the character:\n");
    if (scanf("%c", &ch) != 1)
        exit(EXIT_FAILURE);
    if (ch >= 'A' && ch <= 'Z')
        return 1;
    else if (ch >= 'a' && ch <= 'z')
        return 0;
    return 2;
}
