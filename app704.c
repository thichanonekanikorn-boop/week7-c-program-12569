#include <stdio.h>
#include <stdbool.h>
#include <windows.h>
 int main(){
    SetConsoleOutputCP(65001);
    bool isSunny = true;
    bool isRainy = false;

    printf("ตรวจสอบสภาพอากาศ...\n");
    if(isRainy){
        printf("ฝนที่ตกอยู๋ทางโน้น! อย่าลืมพกร่มนะครับ\n");
    } else {
        printf("อากาศดี! ไปเดินเล่นกันเถอะ\n");
    }
    return 0;
    
 }