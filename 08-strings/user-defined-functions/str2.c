#include <stdio.h>
#include <string.h>
int main(void) {
    char str[100];
    int n;
    puts("Enter a string:");
    if (!fgets(str, sizeof str, stdin))
        return 1;
    size_t length = strcspn(str, "\n");
    if (length == sizeof str - 1 && getchar() != '\n') {
        puts("Maximum length is 99 bytes.");
        return 1;
    }
    str[length] = '\0';
    puts("Enter the index to remove (starting from 0):");
    if (scanf("%d", &n) != 1 || n < 0 || (size_t)n >= length) {
        puts("Invalid index.");
        return 1;
    }
    for (size_t i = (size_t)n; i < length; i++)
        str[i] = str[i + 1];
    printf("String after removing the character at index %d:\n%s\n", n, str);
    return 0;
}
