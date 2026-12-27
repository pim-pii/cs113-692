#include <stdio.h>
#include <stdlib.h>

int is_prime(int x) { // จำนวนเฉพาะต้องมีแค่ 1 และตัวมันเองที่หารลงตัว
    int count = 0;

    if (x <= 1) {
        return 0;
    } else {
        for (int i = 1; i <= x; i++) {
            if (x % i == 0) {
                count++;
            }
        }
    }

    if (count == 2){
        return 1;
    } else {
        return 0;
    }
}

int main() {
    char input[6];
    fgets(input, 6, stdin);

    int i, n;

    n = atoi(input);

    for (i = 1; i <= n; i++) {
        if (is_prime(i)) {
            printf("%d is a prime number.\n", i);
        }
    }


    return 0;
}