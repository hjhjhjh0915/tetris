#include<stdio.h>
#include<windows.h> // API 사용을 위한 헤더
#include<conio.h>

void gotoxy(int x, int y) {
    COORD Pos; // 커서의 좌표를 저장하는 구조체
    Pos.X = x;
    Pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
} // 기본 세팅

void setcolor(int text_color, int bg_color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), text_color + (bg_color << 4));
}

char background[22][12] = {
    { 1,1,1,1,1,1,1,1,1,1,1,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,1,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,1,1,1,1,1,1,1,1,1,1,1 },
};

char block_L[4][4] = {
    { 0,0,0,0 },
    { 0,1,0,0 },
    { 0,1,1,1 },
    { 0,0,0,0 }
};

int overlap_check(int x, int y)
{
    int overlap_count = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block_L[j][i] == 1 && background[j + y][i + x] == 1)
            {
                overlap_count++;
            }
        }
    }

    gotoxy(1, 25);
    printf("overlap_count = %d", overlap_count);

    return overlap_count;
}

void make_block(int x, int y) {

    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block_L[j][i] == 1) {
                
                gotoxy(i+x, j + y);

                if (background[j + y][i + x] == 1)
                    setcolor(1, 0);
                else
                    setcolor(4, 0);

                printf("*");
                
            }
            
        }
    }
    setcolor(7, 0);
}

void delete_block(int x, int y) {
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block_L[j][i] == 1) {
                gotoxy(i+x, j + y);
                setcolor(7, 0);

                if (background[j + y][i + x] == 1)
                    printf("*");
                else
                    printf("-");

            }
            
        }
    }
}

void func(){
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

    //for (int i = 0; i < 10; i++) {
    //    make_block(0, i);
    //    Sleep(300);
    //    delete_block(0, i);
    //}




    
    























    while (1);
}

void make_background()
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++) {
            if (background[j][i] == 1)
            {
                gotoxy(i, j);
                printf("*");
            }
            else if (background[j][i] == 0)
            {
                gotoxy(i, j);
                printf("-");
            }
        }
    }
}

int x = 3;
int y = 1;
int count = 0;

void main()
{
    make_background();

    while (1)
    {

        if (_kbhit())
        {
            char key = _getch();

            if (key == 'a' && x>0)
            {
                delete_block(x, y);
                x--;
                make_block(x, y);
            }
            else if (key == 'd'&&x<7)
            {
                delete_block(x, y);
                x++;
                make_block(x, y);
            }
            else if (key == 's'&&y<18)
            {
                delete_block(x, y);
                y++;
                make_block(x, y);
            }
            else if (key == 'w'&&y>0)
            {
                delete_block(x, y);
                y--;
                make_block(x, y);
            }
        }

        if (count == 30)
        {
            count = 0;


            if (y<18)
            {
                delete_block(x, y);
                y++;
                make_block(x, y);
            }
            overlap_check(x, y);

        }

        count++;
        Sleep(10);

    }



}