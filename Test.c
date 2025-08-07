#include "game.h"
void menu()
{
	printf("********************\n");
	printf("******1.Play********\n");
	printf("******2.Exit********\n");
	printf("********************\n");

}
void game()
{
	//存放布置好雷的信息
	char mine[Rows][Cols] = { 0 };
	//存放排查出雷的信息
	char show[Rows][Cols] = { 0 };
	//没有布置雷的时候
	InitBoard(mine, Rows, Cols,'0');
	//没有排查雷的时候
	InitBoard(show, Rows, Cols, '*');
	//设置雷
	Setmine(mine, Row, Col);
	DisplayBoard(mine, Row, Col);
	DisplayBoard(show, Row, Col);
	
	Findmine(mine, show, Row, Col);
	

}
int main()
{
	srand((unsigned int)time(NULL));
	menu();
	int input = 0;
	do
	{
		scanf_s("%d", &input);
		switch (input)
		{
		case 1:			
			game();
			break;
		case 2:
			printf("退出游戏\n");
			break;
		default:
			printf("请重新输入！！！\n");
			break;
		}
	} while (input);
	return 0;
}