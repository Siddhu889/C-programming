#include <stdio.h>
#include <math.h>

// Calculate the total and display each allowance.
double salary(double basic)
{
    double da, ta, hra;
    if (basic <= 5000) {
        da = basic * 0.10;
        ta = basic * 0.20;
        hra = basic * 0.25;
    } else {
        da = basic * 0.15;
        ta = basic * 0.25;
        hra = basic * 0.30;
    }
    printf("Basic salary: %.2f\n", basic);
    printf("DA: %.2f\nTA: %.2f\nHRA: %.2f\n", da, ta, hra);
    return basic + da + ta + hra;
}

int main(void)
{
    double basic;
    printf("Enter the basic salary: ");
    if (scanf("%lf", &basic) != 1 || !isfinite(basic) || basic < 0) {
        puts("Enter a non-negative salary.");
        return 1;
    }
    double total = salary(basic);
    printf("Total salary: %.2f\n", total);
    return 0;
}
