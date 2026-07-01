#include <stdio.h>
#include <windows.h>
int main(){
    SetConsoleOutputCP(65001);
    char grade = 'A';
    char gender = 'M';

    printf("ข้อมูลนักเรียน\n");
    printf("เพศของนักเรียน: %c\n", gender);
    printf("เกรดวิชาภาษา C ของคุณคือ: %c\n", grade);
    return 0;
}