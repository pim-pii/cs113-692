// #include <stdio.h>
// #define M_PI 3.14 //ไม่ต้องมี = ; ประกาศค่าคงที่


// //bx0111101
// int a = 100;
// long b =1000;
// unsigned int c = 1000;
// char d = 'a';

// float e = 10.00;
// double f = 200.00;
// unsigned long long g = 30000000; //เก้บได้เยอะสุด

// //char name[] = {'k', 'o', 'n', 'g', '\0'} ต้องใส่ \0 เสมอใน char []

// // char name[] = "Kong";

// // int q = 0; //global variavble = 0
// //int q;
// int main()
// {
//     int w = 0, a = 10; //local variable จองพื้นที่ที่ี่ว่างเอง ผลลัพธ์ออกมาเช่น -244006824 เคยใช้แล้วแต่ตอนนี้ว่าง มันไม่ได้แปลงเป็น0นะ
//     //ดังนั้นต้องระบุค่าคัวแปรทุกครั้ง int w = 0;
//     long b = 20;
//     unsigned int c = 30;
//     // lu, lld, lf
//     char d = 'a';
//     d = d + 20;

//     double d = 1.0 / 2; //float han int dai na ja-- float
//     printf("%c %d\n, d%10, d%10");



//     return 0;
// }



 #include <stdio.h>
   int main() {
   int computer_time = 785;
   //-------------------
    int d = computer_time / (24*60);
    int h = computer_time % (24*60) / 60;
    int m = computer_time %60;
  
    printf("It is %d days %d hours and %d minutes.", d, h, m);

  return 0;
}

