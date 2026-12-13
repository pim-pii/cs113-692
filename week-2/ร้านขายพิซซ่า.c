#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
int main(void)
{
    char size[3], pep[3], cheese[3], mush[3];

    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size,3,stdin);
    
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pep,3,stdin);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese,3,stdin);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mush,3,stdin);

//--------------------
    int size1 = atoi(size);
    int pep1 = atoi(pep);
    int cheese1 = atoi(cheese);
    int mush1 = atoi(mush);

//--------------------
    double price = 0.0;
    int r = 0;

//--------------------
    if (size1 == 1) {
        r = 10;
    } else if (size1 == 2) {
        r = 16;
    } else if (size1 == 3) {
        r = 20;
    }

//--------------------
    if (pep1 == 1) {
        price += 0.5;
    }
    if (cheese1 == 1) {
        price += 0.25;
    }
    if (mush1 == 1) {
        price += 0.30;
    }

    double area = M_PI * ((r * r) / 4.0);

    double total = 1.5 * (5.0 + (2.0 * area) + (price * area));

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2f baht.\nThank you.\n", total);

    return 0;
}

