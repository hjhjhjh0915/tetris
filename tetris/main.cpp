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
    gotoxy(0, 0);
    
    for (int i = 0; i < 5; i++) {
        printf("*");
        Sleep(300);
    }

    //----------------------------

    printf("\b ");
    Sleep(300);

    for (int i = 0; i < 5; i++) {
        printf("\b\b ");
        Sleep(300);
    }

    printf("\b");
    Sleep(300);

    //----------------------------

    while (1);


    

}