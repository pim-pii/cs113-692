#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    char M_str[25], N_str[25];
    fgets(M_str, 25, stdin);
    fgets(N_str, 25, stdin);

    long long M = atoll(M_str);
    long long N = atoll(N_str);
    long long a = M;
    long long b = N;

   while (b != 0)
    {
        long long c = b;
        b = a % b;
        a = c;
    }

    long long GCD = a;
    long long LCM = (M / GCD) * N;

    printf("GCD: %lld\n", GCD);
    printf("LCM: %lld\n", LCM);

    return 0;
}