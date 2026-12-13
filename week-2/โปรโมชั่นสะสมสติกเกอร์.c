#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(void) 
{
    char sticker[10], price[10];

    fgets(sticker,10,stdin);
    fgets(price,10,stdin);

    int sticker1 = atoi(sticker);
    double price1 = atof(price);
    int percent = 0;
    int use = 0;

    if (sticker1 == 0) {
        percent = 0;
        use = 0;
    } else if (sticker1 == 1) {
        percent = 10;
        use = 1;
    } else if (sticker1 == 2) {
        percent = 15;
        use = 2;
    } else if (sticker1 >= 3 && sticker1 < 6) {
        percent = 20;
        use = 3;
    } else if (sticker1 >= 6 && sticker1 < 9) {
        percent = 30;
        use = 6;
    } else if (sticker1 >= 9) {
        percent = 40;
        use = 9;
    }
    printf("You get %d percents discount.\n", percent);

    int finall = sticker1 - use;
    double total = price1 * ((100-percent) / 100.0);

    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", finall);
    
    return 0;
}