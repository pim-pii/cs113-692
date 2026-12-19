#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    char a_str[25], b_str[25];
    fgets(a_str, 25, stdin);
    fgets(b_str, 25, stdin);

    int a = atoi(a_str);
    int b = atoi(b_str); 

    int x = a;
    int y = b;

    while (y != 0)
    { 
        int new = y;
        y = x % y;
        x = new;

    }

    int GCD = x;
    int  p = a / GCD;
    int  q = b / GCD;

    if (q == 1) {
        printf ("= %d", p);
    } else {
        printf("= %d/%d\n", p, q);
    }

}

