#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define Row 9
#define Col 9

#define Rows Row+2
#define Cols Col+2
#define Easy_Count 10

void InitBoard(char board[Rows][Cols], int rows, int cols, char ch);
void DisplayBoard(char board[Rows][Cols], int row, int col);
void Setmine(char board[Rows][Cols], int row, int col);
void Findmine(char mine[Rows][Cols], char show[Rows][Cols], int row, int col);