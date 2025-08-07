#include "game.h"
void InitBoard(char board[Rows][Cols], int rows, int cols, char ch)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			board[i][j] = ch;
		}
	}
}
void DisplayBoard(char board[Rows][Cols], int rows, int cols)
{
	printf("--------------扫雷游戏--------------\n");
	for (int i = 0; i <= cols; i++)
	{
		printf("%d ", i);

	}
	printf("\n");

	for (int i = 1; i <= rows; i++)
	{
		printf("%d ", i);
		for (int j = 1; j <= cols; j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}
void Setmine(char board[Rows][Cols], int row, int col)
{
	int count = Easy_Count;

	while (count)
	{
		//1-9
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (board[x][y]=='0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}
int Showcount(char show[Rows][Cols], int row, int col)
{
	int count = 0;
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (show[i][j]=='*')
			{
				count++;
			}
		}
	}
	return count;
}
int GetmineCount(char mine[Rows][Cols], char show[Rows][Cols], int x, int y)
{
	int count = 0;
	for (int i = x-1; i <= x+1; i++)
	{
		for (int j = y-1; j <= y+1; j++)
		{
			if (mine[i][j]=='1')
			{
				count++;
			}
		}
	}
	if (count==0)
	{
		
		for (int i = x - 1; i <= x + 1; i++)
		{
			for (int j = y - 1; j <= y + 1; j++)
			{
				if (show[i][j]== '*')
				{
					show[x][y] = '0';
					GetmineCount(mine, show, i, j);
				}
				
			}
		}
	}
	return count;
}
void Findmine(char mine[Rows][Cols], char show[Rows][Cols], int row, int col)
{
	
	while (1)
	{
		printf("请输入要排查的坐标->");
		int x = 0, y = 0;
		scanf_s("%d %d", &x, &y);
		if (x>=1&&x<=row&&y>=1&&y<=col)
		{
			if (mine[x][y]=='1')
			{
				printf("踩到雷了，嘭！\n");
				DisplayBoard(mine, Row, Col);
				break;
			}
			else if(show[x][y]=='*')
			{
				show[x][y] = GetmineCount(mine,show, x, y)+'0';
				DisplayBoard(show, Row, Col);
				if (Showcount(show,row,col)==Easy_Count)
				{
					printf("恭喜你排雷成功！\n");
					break;
				}

				
			}
			else
			{
				printf("坐标已排查，请重新输入\n");

			}
		}
		else
		{
			printf("坐标错误，请重新输入\n");
		}

	}
	
}