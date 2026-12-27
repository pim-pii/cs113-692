#include <stdio.h>
#include <stdlib.h>

int main(void) {

    char n_str[10];
    fgets(n_str, sizeof(n_str), stdin);

    int n = atoi(n_str);

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }

    for (int i = n - 1; i >= 1; i--) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    } 

    return 0;
}