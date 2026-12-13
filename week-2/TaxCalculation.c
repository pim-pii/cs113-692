#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(void)
{
    char salary_str[60];
    fgets(salary_str, 60, stdin);

    double salary = atof(salary_str);
    double total = 0.0;

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
        return 0;
    }
//------------------------
    if (salary <= 300000.0) {
        total = salary * 0.05;
    } else {
        double pay = salary - 300000.0;
        total = (300000.0 * 0.05) + (pay * 0.10);
    }
    printf("%.2f\n", total);
    return 0;
}