#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    double s=sqrt(5);
    double a=pow(1+s, n); // (1+5^1/2)^n
    double b=pow(1-s, n);
    double c=pow(2, n)*s;
    double total = (a-b)/c;
    return total; // function fibo

}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for (  i=0; i<=n; i++)
    {
        printf("F(%d) = %d\n", i, fibo(i));
    }

    return 0;
}