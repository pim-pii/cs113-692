#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char x_str[20], y_str[20];
    fgets(x_str, 20, stdin);
    fgets(y_str, 20, stdin);

    int x = atoi(x_str);
    int y = atoi(y_str);
    int i = 0;
    int j = 0;
    int s = 0;


    for (i = 0; i < x; i++) // ยาว
    {
        printf("*"); //******
    }
    printf("\n");

    // y = y - 2; ไม่ได้ // กว้าง
    for (i = 1; i <= y - 2; i++) // หักบนล่าง
    {
        for (s = 0; s < i; s++) // เว้นวรรคข้างหน้า
        {
            printf(" ");
        }

        printf("*"); // *
        
        // x = x - 2; ค่ารอบในลูปใหญ่เปลี่ยนนะถ้าวนกลับมาอีก
        for (j = 0; j < x - 2; j++) // เว้นวรรคในกรอบ
        {
            printf(" ");
        }

        printf("*\n");
    }

    for (s = 0; s < y - 1; s++)
    {
        printf(" ");
    }
    
    for (i = 0; i < x; i++) //******
    {
        printf("*");
    }
    printf("\n");

    return 0;
}




