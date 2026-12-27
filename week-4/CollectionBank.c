#include <stdio.h>
#include <stdlib.h>

int main(void) {
    
    int day = 1;
    double sav = 0;
    char n_str[50], total_str[50];
    fgets(total_str, 50, stdin);

    double total = atof(total_str);    
    while (1) {
    
        fgets(n_str, 50, stdin);
        double n = atof(n_str);
        if (total > n) {
            double cal = total - n;
            total = cal;
            sav = sav + n;
            printf("Total money collected up to day %d is %.2f. You need %.2f more.\n", day, sav, total);
        } else {
            if (day == 1){
                printf("Congratulations! You take %d day to reach your goal.\n", day);
            } else {
                printf("Congratulations! You take %d days to reach your goal.\n", day);
            }
            break;
        }
        day++;
    }

    return 0;
}