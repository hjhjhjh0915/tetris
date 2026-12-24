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
    gotoxy(10, 5); // x:10, y:5 좌표로 커서 이동

    printf("haha \n");


    while (1);

}