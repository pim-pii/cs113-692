#include <stdio.h>
#include <stdlib.h>
//--------------------

int main(void)
{
    char n_str[10];
    fgets(n_str, 10, stdin);

    int n = atoi(n_str);

    int b3 = (n >> 3) & 1;
    int b2 = (n >> 2) & 1;
    int b1 = (n >> 1) & 1;
    int b0 = n & 1;

    printf("Binary number of %d is %d%d%d%d.\n",n ,b3, b2, b1, b0);

    return 0;
    
    
}

