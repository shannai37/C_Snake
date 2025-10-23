#include "PrintBoard.h"

/*
打印地图格子 
*/
void PrintBoard()
{
	system("cls");  // 清屏
    printf("蛇的长度: %d\n", SnakeLength);
    printf("操作: WASD移动  Q退出\n\n");
	int i,j;
	for(i = 0 ; i < HEIGHT ; i++)
	{
		for(j = 0 ; j < WIDTH ; j++)
		{
			if(map[i][j] == 0) printf("□");
			if(map[i][j] == 1) printf("▲");
			if(map[i][j] == 2) printf("■");
			if(map[i][j] == 3) printf("★");	
		}
		printf("\n");	
	}	
}
