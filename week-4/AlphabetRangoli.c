#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char n_str[30];
    fgets(n_str, 30, stdin);

    int n = atoi(n_str);

    if (n <= 0 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (int row = n - 1; row >= 0; row--) {
        for (int i = 0; i < (2 * row); i++) {
            printf("-");
        }
        for (int i = n - 1; i >= row; i--) {
            printf("%c", 'a' + i);
            if (i > row) {
                printf("-");
            }
        }
        for (int i = row + 1; i < n; i++) {
            printf("-%c", 'a' + i);
        }
        for (int i = 0; i < (2 * row); i++) {
            printf("-");
        }
        printf("\n");
    }

    for (int row = 1; row < n; row++) {
        for (int i = 0; i < (2 * row); i++) {
            printf("-");
        }
        for (int i = n - 1; i >= row; i--) {
            printf("%c", 'a' + i);
            if (i > row) {
                printf("-");
            }
        }
        for (int i = row + 1; i < n; i++) {
            printf("-%c", 'a' + i);
        }
        for (int i = 0; i < (2 * row); i++) {
            printf("-");
        }
        printf("\n");
    }

    return 0;
}