#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char N_str[10];
    fgets(N_str, 10, stdin);
    int N = atoi(N_str);
    int r = N;

    if (N <= 0 || N>26)
    {
        printf("-\n"); //error
        
    } else {
        while (r >= 1) // c-b-a
        {
            char c = 97 + (r -1); // 'a' + 2 = c
            printf("%c", c); // c
            
            if (r > 1) {
                printf("-"); //c-
            }
            
            r -= 1;
        }

        r = 2; // 
        while (r <= N) {
            char c = 97 + (r - 1);
            printf("-%c", c); // c-b-a-b-c
            r += 1;
        }
    }    
    return 0;
}