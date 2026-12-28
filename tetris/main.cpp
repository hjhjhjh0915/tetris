#include<stdio.h>
#include<windows.h> // API 사용을 위한 헤더
#include<conio.h>

int x = 3;
int y = 1;
int count = 0;
int rotate = 0;
int which_block = 0;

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
    { 1,0,0,0,0,0,0,0,0,0,0,1 },
    { 1,1,1,1,1,1,1,1,1,1,1,1 },
};
char block[2][4][4][4] = {
{ //block_L[블락종류][회전][가로줄][세로줄]
{
    { 0,0,0,0 },
    { 0,1,0,0 },
    { 0,1,1,1 },
    { 0,0,0,0 }
},
{
    { 0,0,0,0 },
    { 0,1,1,0 },
    { 0,1,0,0 },
    { 0,1,0,0 }
},
{
    { 0,0,0,0 },
    { 1,1,1,0 },
    { 0,0,1,0 },
    { 0,0,0,0 }
},
{
    { 0,0,1,0 },
    { 0,0,1,0 },
    { 0,1,1,0 },
    { 0,0,0,0 }
} },{
{
    { 0,0,0,0 },
    { 0,1,1,0 },
    { 0,1,1,0 },
    { 0,0,0,0 }
},
{
    { 0,0,0,0 },
    { 0,1,1,0 },
    { 0,1,1,0 },
    { 0,0,0,0 }
},
{
    { 0,0,0,0 },
    { 0,1,1,0 },
    { 0,1,1,0 },
    { 0,0,0,0 }
},
{
    { 0,0,0,0 },
    { 0,1,1,0 },
    { 0,1,1,0 },
    { 0,0,0,0 }
}
}
};
int overlap_check(int x, int y)
{
    int overlap_count = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[which_block][rotate][j][i] == 1 && background[j + y][i + x] == 1)
            {
                overlap_count++;
            }
        }
    }

    gotoxy(1, 25);
    printf("overlap_count = %d", overlap_count);

    return overlap_count;
}
int overlap_check_rotate(int x, int y, int rotate)
{
    int overlap_count = 0;
    int rotate_temp = rotate; //rotate 변수는 바꾸면 안됨. 대신할 변수를 지정하였음.

    rotate_temp++;
    if (rotate_temp == 4)
    {
        rotate_temp = 0;
    }

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[which_block][rotate_temp][j][i] == 1 && background[j + y][i + x] == 1)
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
            if (block[which_block][rotate][j][i] == 1) {
                
                gotoxy(i + x, j + y);

                if (background[j + y][i + x] == 1)
                    setcolor(1, 0);
                else
                {
                    if (which_block == 0)
                    {
                        setcolor(4, 0);
                    }
                    else
                    {
                        setcolor(1, 0);
                    }
                }


                printf("*");
                
            }
            
        }
    }
    setcolor(7, 0);
}
void delete_block(int x, int y) {
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block[which_block][rotate][j][i] == 1) {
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
void make_background_value()
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++)
        {
            if (background[j][i] == 1)
            {
                if (i > 0 && i < 11 && j > 0 && j < 21)
                {
                    if (block[which_block][rotate][j][i] == 1)
                    {
                        setcolor(4, 0);
                    }
                    else if (block[which_block][rotate][j][i] == 2)
                    {
                        setcolor(1, 0);
                    }
                }
                else
                {
                    setcolor(7, 0);
                }
                gotoxy(i + 15, j);
                printf("1");
            }
            else
            {
                setcolor(7, 0);
                gotoxy(i + 15, j);
                printf("0");
            }
        }
    }
}
void insert_block(int x, int y) //블락값 1을 배경에 반영.
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (block[which_block][rotate][j][i] == 1) //블락값이 1이면
            {
                background[j + y][i + x] = 1; //x, y를 기준으로 하는 i, j 위치에 값을 넣음.
            }
            if (block[which_block][rotate][j][i] == 2) //블락값이 2이면
            {
                background[j + y][i + x] = 2; //x, y를 기준으로 하는 i, j 위치에 값을 넣음.
            }
        }
    }
}
void line_check(int line_num)
{
    int block_number_in_line = 0;

    for (int i = 0; i < 10; i++)
    {
        if (background[20][i + 1] == 1)
        {
            block_number_in_line++; // 20번째 줄에 별이 몇개인지 센다.
        }
    }

    if (block_number_in_line == 10) // 만약에 한 줄이 별로 모두 차게 되면 (별이 10개가 되면)
    {
        for (int j = 20; j > 1; j--) // 이를 맨아랫줄부터 맨윗줄까지 수행한다.
        {
            for (int i = 0; i < 10; i++)
            {
                background[j][i + 1] = background[j - 1][i + 1]; // 윗줄의 10개 값을 바로 아랫줄에 복사한다.
            }
        }
    }

    make_background();
    make_background_value();
}

void main()
{
    make_background();

    while (1)
    {

        if (_kbhit())
        {

            char key = _getch();

            if (key == 'a')
            {
                int overlap_count = overlap_check(x-1, y);
                if (overlap_count == 0)
                {
                    delete_block(x, y);
                    x--;
                    make_block(x, y);
                }
                
            }
            else if (key == 'd')
            {
                int overlap_count = overlap_check(x + 1, y);
                if (overlap_count == 0)
                {
                    delete_block(x, y);
                    x++;
                    make_block(x, y);
                }

            }
            else if (key == 's')
            {
                int overlap_count = overlap_check(x, y+1);
                if (overlap_count == 0)
                {
                    delete_block(x, y);
                    y++;
                    make_block(x, y);
                }

            }
            else if (key == 'r')
            {
                int overlap_count = overlap_check_rotate(x, y, rotate);
                if (overlap_count == 0)
                {
                    delete_block(x, y);
                    rotate++;
                    if (rotate == 4)
                    {
                        rotate = 0;
                    }
                    make_block(x, y);
                }
            }
        }

        if (count == 50)
        {
            count = 0;

            int overlap_count = overlap_check(x, y + 1); //임시로 아래쪽(y+1)을 체크하여 overlap이 있는지 체크한다.

            if (overlap_count == 0) //아래쪽이 overlap이 없을 때 블락을 지우고 그린다.
            {
                delete_block(x, y);
                y++;
                make_block(x, y);
            }
            else //블락이 바닥에 닿았을 때 블락을 새로 내린다
            {
                insert_block(x, y);
                make_background_value();

                for (int i = 0; i < 20; i++)
                {
                    line_check(i+1); // 전체 라인을 다 스캔해서 별이 가득 채워진 줄들을 없애고 위에서 아래로 채운다.
                }

                x = 3; // 새 블락 생성.
                y = 1;
                rotate = 0;
                which_block++;
                if (which_block == 2)
                {
                    which_block = 0;
                } 
            }

        }
        
        count++;
        Sleep(10);

    }

}