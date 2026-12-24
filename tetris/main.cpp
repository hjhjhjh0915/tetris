#include<stdio.h>
#include <windows.h> // API 사용을 위한 헤더

void gotoxy(int x, int y) {
    COORD Pos; // 커서의 좌표를 저장하는 구조체
    Pos.X = x;
    Pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
} // 기본 세팅

char block_L[4][4] = {
    { 0,0,0,0 },
    { 0,1,0,0 },
    { 0,1,1,1 },
    { 0,0,0,0 }
};

void make_block(int x, int y) {
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block_L[j][i] == 1) {
                gotoxy(i+x, j + y);
                printf("*");
            }
            else if (block_L[j][i] == 0) {
                gotoxy(i+x, j + y);
                printf("-");
            }
        }
    }
    
}
void delete_block(int x, int y) {
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block_L[j][i] == 1) {
                gotoxy(i+x, j + y);
                printf(" ");
            }
            else if (block_L[j][i] == 0) {
                gotoxy(i+x, j + y);
                printf(" ");
            }
        }
    }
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

    for (int i = 0; i < 10; i++) {
        make_block(0, i);
        Sleep(300);
        delete_block(0, i);
    }



    
    























    while (1);
}