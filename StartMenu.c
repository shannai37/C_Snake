#include "StartMenu.h"

void StartMenu()
{
	printf("\n简易贪食蛇小游戏\n1、WASD可以操作蛇上下左右移动\n2、食物随机为生成\n3、蛇吃到食物身体会增加一格\n4、游戏中蛇触碰自己身体或触碰四个边界游戏结束\n点击任意键继续");
	
	int ch; //读取用户输入 
	while( (ch = getch() ) != EOF ) //读取到东西就继续 
	{
		break; 
	}
}

