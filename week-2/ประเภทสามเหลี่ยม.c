#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(void)
{
    char a[16],b[16],c[16];
    fgets(a, 16, stdin);
    fgets(b, 16, stdin);
    fgets(c, 16, stdin);

    int a1 = atoi(a);
    int b1 = atoi(b);
    int c1 = atoi(c);

    if (a1<=0 || b1<=0 || c1<=0 || a1+b1<=c1 || a1+c1<=b1 || b1+c1<=a1){
        printf("invalid\n");
    } else if (a1==b1 && b1==c1){
        printf("equilateral\n");
    } else if (a1==b1 || b1==c1 || a1==c1){
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }

    return 0;
}