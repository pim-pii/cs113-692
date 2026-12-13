# CS113 - 692
## 6910451457

## WEEK 1

การอัพขึ้น git
    -> git add .
    -> git commit -m " "
    -> git push

ถ้าอัพไม่ได้ให้ลองแก้และเช็ค
    -> rm .git/index.lock
    -> git status (ไม่รู้จะทำอะไรก็พิมพ์อันนี้นะ)

อย่าลืม
    -> git config user.name "pim-pii"
    -> git config user.email "pimpisa.pun@ku.th" ไม่ใส่ --global
เพราะเครื่องเซิร์ฟเวอร์ของมอ ถ้าเป็นเครื่องส่วนตัวใช้ทุกงานก็ใส่ได้

--------------------------

1. #define M_PI 3.14 เป็นการประกาศค่าคงที่ ไม่ต้องใส่ = หรือ ; ใช้ <math.h>
2. unsigned long long g = ... ; เก็บค่า I+ ได้มากสุด
3. long = เพิ่มขนาดพื้นที่ให้ d ex: 100000L คำสั่ง %ld (int ปกติใช้ %d)
4. double = เพิ่มขนาดพื้นที่ให้ f ex: 3.14159265 คำสั่ง %lf ไม่ก็ %f
5. การหาร ถ้า int/int = int | float/int = float เลย
6. char name[] = {'k', 'o', 'n', 'g', '\0'} ต้องใส่ \0 เสมอใน char []
แต่ถ้าไม่ขยันก็ใช้แค่ char name[] = "Kong"; เพราะใส่ \0 ให้อัตโนมัติ
7. int a; ได้ตำแหน่งเลข แต่ไม่ได้ตรงตามต้องการเสมอไป ไม่ได้กำหนด default = 0 ควรใส่ int a = 0; เป็นการประกาศ local variable 

## WEEK 2

1. True-False ใช้  < > <= >=
    && = and
    || = or
    ! = not
    if (x=0){} ก็คือ if False จะไปที่ else ทันที
เพราะ 0 0.0 \0 เป็น False ไม่ได้มี '' {} เหมือนpython จะ syntax error นะ ที่เหลือก็จะเป็น True เพราะไม่เป็น 0
2. atoi = int, atof = double, atoll = long long ใช้ <stdlib.h>
3.  %d = ตาม default
    %02d = int สองตำแหน่ง
    %c = ตัวอักษรตัวเดียว
    %s = ตัวอักษรหลายตัว
4. if / else if / else (condition){blockคำสั่ง ;}
ถ้าใส่ ; ที่หลัง if มันจะถือว่าจบเลย ส่วน {block} จะกลายเป็นคำสั่งทั่วไป
5. while / while (1) แทน while True
ต้องกำหนดค่า default ก่อน ต้องมี conditon และ update ค่าตัวแปร (while True ไม่ต้องกำหนด default)
--------------------------
ex: 
    int i = 1;
    while (i < 5) {
        printf("hello %d\n", i); 
        i++;
    }
    return 0;
--------------------------
6. for (default; condition; update){block ;} ไม่ต้องอัปเดตใน block เหมือน while
--------------------------
ex:
    for (int i = 1; i<=5; i++) {
        printf("i = %d\n", i);
    }
    return 0;
--------------------------
7. ใช้ '&'*3 แบบ python ไม่ได้นะ
8. getchar(); รับตัวอักษรตัวเดียว แปลง ASCII และ return เป็น int 
--------------------------
ex:
    int ch = getchar(); // ใส่ '7' จะเอาไปแปลง ได้ 55
    if (ch < '0')       // 55 < 48 เป็น False -> else
    {   
        printf("Yes");
    } else {
        printf("No");
    }
    return 0;
--------------------------
9. รับ stdin -> abc แปลงเป็น atof(...) ได้ 0.0
ถ้ารับมา 123ab45 ได้ 123.0