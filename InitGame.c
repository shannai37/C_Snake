#include "InitGame.h"
/*
初始化游戏
蛇的长度和游戏状态IsOver已经写入到CGlobal.c
*/
void InitGame()
{
	system("cls");//清屏
	 
	//初始化蛇头，把蛇头写入到snake数组，便于移动时操作
	snake[0][0] = rand() % WIDTH; 
	snake[0][1] = rand() % HEIGHT;

	//生成食物
	RandomFood();
}
