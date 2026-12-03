#include<stdio.h>
int main()
{
    float preGrade = 1.75;
    int preCredit = 21;
    int credit = 18;
    float requiredGrade = 2.00;
  //-------------------------
  // gpa = เกรดแต่ละวิชา*หน่วยกิตของวิชา/หน่วยกิตทั้งหมด | หรือ preGrade*preCredit/preCredit
  // gpax = เกรดเฉลี่ยใหม่+เก่า/เทอม 
  // gpax = (preGrade*preCredit+requiredGrade*credit)/(preCredit+credit)
  // ส่วนด้วยหน่วยกิตทั้งหมด ก็คือ preCredit + credit

    float gpa = ((requiredGrade * (preCredit + credit)) - (preGrade * preCredit)) / credit;

    printf("The GPA this semester should be %.2f", gpa);

  
  return 0;
}