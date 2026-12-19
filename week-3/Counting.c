#include <stdio.h>
#include <stdlib.h>
int main()
{
    char a[4];
    fgets(a, 4, stdin);
    int n = atoi(a);
    while (n >= 0) {
        printf("%d\n", n);

        n-=1;        
    }
}