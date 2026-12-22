#include <stdlib.h>
// without parameter and with return type.
// Accept the price from user. Ask the user if he is a student (user may say y or n). If he
// is a student and he has purchased more than 500 than discount is 20% otherwise
// discount is 10%.But if he is not a student then if he has purchased more than 600
// discount is 15% otherwise there is not discount.
#include <stdio.h>
int price();
int main(void) {
    int total;
    total = price();
    if (total == 1) {
        printf("The discount is 20%%");
    } else if (total == 0) {
        printf("The discount is 10%%");
    }

    else if (total == 2) {
        printf("The discount is 15%%");
    } else if (total == 3) {
        printf("There is no discount on such amount");
    } else {
        printf("The amount entered is invalid");
    }
}
int price() {
    int a;
    char result;
    printf("Enter the price:\n");
    if (scanf("%d", &a) != 1)
        exit(EXIT_FAILURE);
    printf("Enter what you are\n");
    printf("1.a student\n");
    printf("2.not a student\n");
    printf("press y if you are student else n\n");
    if (scanf(" %c", &result) != 1)
        exit(EXIT_FAILURE);
    if (result == 'y') {
        if (a >= 500) {
            return 1;
        } else {
            return 0;
        }
    } else if (result == 'n') {
        if (a >= 600) {
            return 2;
        } else {
            return 3;
        }

    } else {
        return 4;
    }
}
