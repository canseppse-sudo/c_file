#include <stdio.h>
int main(){
    FILE*fp; // ตั้งค่าตัวเเปรfp

        fp = fopen("file1.txt","a");

    if(fp == NULL){
        printf("เปิดไฟล์ไม่ได้");
        return 1;

    }

    fprintf(fp, "Hello C Programming \n");
    fprintf(fp, "kanyaphat\n");
    fprintf(fp, "kanyaphat.grad@gmail.com \n");
    fprintf(fp, "0813957570 \n");

    fclose(fp);  //ปิดไฟล์
}