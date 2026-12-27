#include <stdio.h>
#include <stdlib.h>

int bit(int n) {
    if (n > 1) {
        bit(n / 2);
    }
    printf("%d", n % 2);
    return 0;
}

int main(void) {
    char n_str[10];
    fgets(n_str, sizeof(n_str), stdin);
    int n = atoi(n_str);

    bit(n);
    printf("\n");

    return 0;
}