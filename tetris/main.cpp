#include<stdio.h>
#include <windows.h> // API 사용을 위한 헤더

void gotoxy(int x, int y) {
    COORD Pos; // 커서의 좌표를 저장하는 구조체
    Pos.X = x;
    Pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
}

void main()
{
    //gotoxy(0, 0);
    //
    //int n = 5;

    //for (int i = 0; i < n; i++) {
    //    printf("*");
    //    Sleep(300);
    //}

    ////----------------------------

    //printf("\b ");
    //Sleep(300);

    //for (int i = 0; i < (n-1); i++) {
    //    printf("\b\b ");
    //    Sleep(300);
    //}

    //printf("\b");
    //Sleep(300);

    //----------------------------


    //for (int i = 0; i < 5; i++) {
    //    gotoxy(i, 0);
    //    printf("*");
    //    Sleep(300);
    //}
    //for (int i = 0; i < 5; i++) {
    //    gotoxy(4-i, 0);
    //    printf(" ");
    //    Sleep(300);
    //}

    //---------------------------------------




    while (1);
}