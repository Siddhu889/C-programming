#include <stdlib.h>
// without parameter and without return type
// Write a program to check whether a given character is uppercase or lowercase.
#include <stdio.h>
void letter();
int main(void) { letter(); }
void letter() {

    char ch;
    printf("Enter the character:\n");
    if (scanf("%c", &ch) != 1)
        exit(EXIT_FAILURE);
    if (ch >= 'A' && ch <= 'Z')
        printf("The character is uppercase");
    else if (ch >= 'a' && ch <= 'z')
        printf("The character is lowercase");
}
