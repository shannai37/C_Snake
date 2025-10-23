#include "UpdateGame.h"

/*
更新游戏状态 
优先级： 
蛇头 > 蛇身 > 食物 > 空地
 3  >  2  >  1  >  0 
*/
void UpdateGame()
{
	//还原成地图格子 清空上次状态 
	int i,j;
	for(i = 0 ; i < HEIGHT ; i++)
	{
		for(j = 0 ; j < WIDTH ; j++)
		{
			map[i][j] = 0;	
		}
			
	}
	
	
	//食物显示 
	map[FoodY][FoodX] = 1;  
	
	//蛇身显示(第二节开始)
	for(i = 1 ; i < SnakeLength ; i++)
	{
		map[snake[i][1]][snake[i][0]] = 2;	
	} 
	
	//蛇头显示 
	map[snake[0][1]][snake[0][0]] = 3; 
	
	
}
