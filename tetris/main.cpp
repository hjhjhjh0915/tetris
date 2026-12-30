#include<stdio.h>
#include<windows.h> // API 사용을 위한 헤더
#include<conio.h>
#include<stdlib.h>
#include<time.h>
int x = 3;
int y = 1;
int rotate = 0;
int which_block = 0;
const int block_number_counting = 7;
int total_score = 0;
int preview_block_num = 0;
int count = 0;
char color_array[block_number_counting] = { 4,9,2,5,6,3,1 };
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
char block[block_number_counting][4][4][4] = {
{ // block[블락종류][회전][가로줄][세로줄]
{ // L자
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
} },{ // ㅁ자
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
},
{ // l자
{
    { 0,0,0,0 },
    { 1,1,1,1 },
    { 0,0,0,0 },
    { 0,0,0,0 }
},
{
    { 0,0,1,0 },
    { 0,0,1,0 },
    { 0,0,1,0 },
    { 0,0,1,0 }
},
{
    { 0,0,0,0 },
    { 0,0,0,0 },
    { 1,1,1,1 },
    { 0,0,0,0 }
},
{
    { 0,1,0,0 },
    { 0,1,0,0 },
    { 0,1,0,0 },
    { 0,1,0,0 }
}
},
{ // ㅗ자
{
    { 0,0,0,0 },
    { 0,0,1,0 },
    { 0,1,1,1 },
    { 0,0,0,0 }
},
{
    { 0,1,0,0 },
    { 0,1,1,0 },
    { 0,1,0,0 },
    { 0,0,0,0 }
},
{
    { 0,1,1,1 },
    { 0,0,1,0 },
    { 0,0,0,0 },
    { 0,0,0,0 }
},
{
    { 0,0,0,1 },
    { 0,0,1,1 },
    { 0,0,0,1 },
    { 0,0,0,0 }
}
},
{ // S모양
    {
        { 0, 0, 0, 0 },
        { 0,0,1,1 },
        { 0,1,1,0 },
        { 0,0,0,0 }
    },
{
    { 0,1,0,0 },
    { 0,1,1,0 },
    { 0,0,1,0 },
    { 0,0,0,0 }
},
{
    { 0,0,1,1 },
    { 0,1,1,0 },
    { 0,0,0,0 },
    { 0,0,0,0 }
},
{
    { 0,0,1,0 },
    { 0,0,1,1 },
    { 0,0,0,1 },
    { 0,0,0,0 }
}
},
{ // Z모양
    {
        { 0, 0, 0, 0 },
        { 0,1,1,0 },
        { 0,0,1,1 },
        { 0,0,0,0 }
    },
{
    { 0,0,1,0 },
    { 0,1,1,0 },
    { 0,1,0,0 },
    { 0,0,0,0 }
},
{
    { 0,1,1,0 },
    { 0,0,1,1 },
    { 0,0,0,0 },
    { 0,0,0,0 }
},
{
    { 0,0,0,1 },
    { 0,0,1,1 },
    { 0,0,1,0 },
    { 0,0,0,0 }
}
},
{ // 반대ㄴ자
{
    { 0,0,0,0 },
    { 0,1,0,0 },
    { 0,1,1,1 },
    { 0,0,0,0 }
},
{
    { 0,1,1,0 },
    { 0,1,0,0 },
    { 0,1,0,0 },
    { 0,0,0,0 }
},
{
    { 0,1,1,1 },
    { 0,0,0,1 },
    { 0,0,0,0 },
    { 0,0,0,0 }
},
{
    { 0,0,0,1 },
    { 0,0,0,1 },
    { 0,0,1,1 },
    { 0,0,0,0 }
}
}
};
char temp_background_line[10];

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
int overlap_check(int x, int y)
{
    int overlap_count = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[which_block][rotate][j][i] != 0 && background[j + y][i + x] != 0)
            {
                overlap_count++;
            }
        }
    }
    //gotoxy(0, 25);
    //printf("overlap_count = %d", overlap_count);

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
            if (block[which_block][rotate_temp][j][i] != 0 && background[j + y][i + x] != 0)
            {
                overlap_count++;
            }
        }
    }

    //gotoxy(1, 25);
    //printf("overlap_count = %d", overlap_count);

    return overlap_count;
}
void make_block(int x, int y)
{
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block[which_block][rotate][j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(color_array[which_block], color_array[which_block]);
                printf("*");
            }
        }
    }
    setcolor(7, 0);
}
void make_ghost_block(int x, int y)
{
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block[which_block][rotate][j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(8,8);
                printf("*");
            }
        }
    }
    setcolor(7, 0);
}
void delete_block(int x, int y) 
{
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {

            if (block[which_block][rotate][j][i] == 1) 
            {
                gotoxy(i + x, j + y);
                setcolor(7, 0);

                if (background[j + y][i + x] != 0)
                    printf("*");
                else
                    printf("-");

            }
            
        }
    }
}
void delete_ghost_block(int x, int y)
{
    for (int j = 0; j < 4; j++) 
    {
        for (int i = 0; i < 4; i++) 
        {

            if (block[which_block][rotate][j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(7, 0);

                if (background[j + y][i + x] != 0)
                    printf("*");
                else
                    printf("-");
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
                background[j + y][i + x] = color_array[which_block]; //x, y를 기준으로 하는 i, j 위치에 색상값을 넣음.
        }
    }
}
void make_background()
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++)
        {

            if (i == 0 || i == 11 || j == 0 || j == 21)
                setcolor(7, 0);
            else if (background[j][i] != 0)
                setcolor(background[j][i], background[j][i]);
            else
                setcolor(7, 0);

            gotoxy(i, j);
            
            if (background[j][i] != 0)
                printf("*");
            else
                printf("-");
            
        }
    }
}
void make_background_value()
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++)
        {
            if (i == 0 || i == 11 || j == 0 || j == 21)
            {
                gotoxy(i + 15, j);
                setcolor(7, 0);
                printf("1");
            }
            else if (background[j][i] != 0)
            {
                gotoxy(i + 15, j);
                setcolor(background[j][i], 0);
                printf("%d", background[j][i]);
            }
            else
            {
                gotoxy(i + 15, j);
                setcolor(7, 0);
                printf("0");
            }
        }
    }
    setcolor(7, 0);
}
void calculate_score(int score)
{
    gotoxy(1, 25);
    printf("Total Score = %d", score);
}
void line_check(int line_num)
{
    int block_number_in_line = 0;

    for (int i = 0; i < 10; i++)
    {
        if (background[line_num][i + 1] != 0)
        {
            block_number_in_line++; // 20번째 줄에 별이 몇개인지 센다.
        }
    }

    if (block_number_in_line == 10) // 만약에 줄이 별로 모두 차게 되면 (별이 10개가 되면)
    {
        for (int j = line_num; j > 1; j--) // 이를 맨아랫줄부터 맨윗줄까지 수행한다.
        {
            for (int i = 0; i < 10; i++)
            {
                background[j][i + 1] = background[j - 1][i + 1]; // 전체를 별이 찬 줄 수만큼 아래로 땡긴다.
            }
        }

        total_score += 10;
        calculate_score(total_score);

    }
}
void preview_block()
{
    preview_block_num++;
    if (preview_block_num == block_number_counting)
        preview_block_num = 0;

    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            if (block[preview_block_num][0][j][i] == 1)
            {
                gotoxy(i + 30, j + 0);
                setcolor(color_array[preview_block_num], color_array[preview_block_num]);
                printf("*");
            }
            else
            {
                gotoxy(i + 30, j + 0);
                setcolor(7, 0);
                printf("-");
            }
        }
    }

    setcolor(7, 0);
}
int ghost_y()
{

    int overlap_check_for_ghost = 1;

    while(1)
    {
        if (overlap_check(x, y + overlap_check_for_ghost) == 0)
        {
            overlap_check_for_ghost++;
        }
        else
        {
            return y + overlap_check_for_ghost - 1;

            break;
        }
    }
}
void insert_line() // 제일 밑의 줄을 하나 추가하고 모든 줄을 위로 올리는 함수
{
    for (int j = 0; j < 19; j++) 
    {
        for (int i = 0; i < 10; i++)
        {
            background[j + 1][i + 1] = background[j + 2][i + 1];
        }
    }

    for (int i = 0; i < 10; i++)
    {
        temp_background_line[i] = (rand() % 2) * 7;
        // temp_background_line 배열에 0과 7로 이루어진 무작위 숫자들을 대입

        background[20][i + 1] = temp_background_line[i];
        // temp_background_line 배열은 그냥 i번째 원소로 해야함. 안그러면 밀림
    }

    make_background();
    make_background_value();
}
void restart()
{

    srand(time(NULL));

    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++)
        {
            if (i == 0 || i == 11 || j == 0 || j == 21)
                background[j][i] = 1;
            else
                background[j][i] = 0;
        }
    }

    x = 3;
    y = 1;
    rotate = 0;
    which_block = 0;
    total_score = 0;
    preview_block_num = 0;

    system("cls");
    make_background();
    make_background_value();
    calculate_score(0);
    preview_block();
    make_ghost_block(x, ghost_y());
    make_block(x, y);
    count = 0;

}

void main()
{
    restart();
    
    while (1)
    {
        if (_kbhit())
        {
            char key = _getch();
            
            if (key == 'p')
            {
                restart();
            }
            else if (key == 'a')
            {
                if (overlap_check(x - 1, y) == 0)
                {
                    delete_ghost_block(x, ghost_y());
                    delete_block(x, y);
                    x--;
                    make_ghost_block(x, ghost_y());
                    make_block(x, y);

                }
                
            }
            else if (key == 'd')
            {
                if (overlap_check(x + 1, y) == 0)
                {
                    delete_ghost_block(x, ghost_y());
                    delete_block(x, y);
                    x++;
                    make_ghost_block(x, ghost_y());
                    make_block(x, y);
                }

            }
            else if (key == 's')
            {
                if (overlap_check(x, y + 1) == 0)
                {
                    delete_block(x, y);
                    y++;
                    make_block(x, y);
                }

            }
            else if (key == 'r')
            {
                if (overlap_check_rotate(x, y, rotate) == 0)
                {
                    delete_ghost_block(x, ghost_y());
                    delete_block(x, y);
                    rotate++;
                    if (rotate == 4)
                    {
                        rotate = 0;
                    }
                    make_ghost_block(x, ghost_y());
                    make_block(x, y);
                }
            }
            else if (key == ' ')
            {
                while (1) 
                {
                    if (overlap_check(x, y + 1) == 0)
                    {
                        delete_block(x, y);
                        y++;
                        make_block(x, y);
                    }

                    else
                    {
                        break;
                    }

                    Sleep(20);

                }
            }
            else if (key == 'i')
            {
                // 제일 밑에 있는 줄을 임의로 채운다
                // 그리고 기존의 블락들을 한줄씩 위로 올린다
                insert_line();
            }

        }

        if (count == 30)
        {
            make_ghost_block(x, ghost_y());
            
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

                for (int i = 0; i < 20; i++)
                {
                    line_check(i+1); // 전체 라인을 다 스캔해서 별이 가득 채워진 줄들을 없애고 위에서 아래로 채운다.
                }
                
                make_background();
                make_background_value();
                preview_block();

                x = 3; // 새 블락 생성.
                y = 1;
                rotate = 0;
                which_block++;
                if (which_block == block_number_counting)
                {
                    which_block = 0;
                } 
            }

        }
        
        count++;
        Sleep(10);
    }

}