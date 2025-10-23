#include "MoveSnake.h"

void MoveSnake(int x,int y)
{
	//1.计算新蛇头位置
	int NewX = snake[0][0] + x;
	int NewY = snake[0][1] + y;
	
	// 2. 检查碰撞
    if(CheckCollision(NewX, NewY) )
    {
        IsOver = 1;
        return;
    }
    
    /*3.判断是否吃到食物
	//没吃到 ：
	最终:
	snake[0] = (6,5)  ← 新蛇头★                   	原先(5,5) 
	snake[1] = (5,5)  ← 新身体■（原蛇头位置）			原先(4,5)
	snake[2] = (4,5)  ← 新蛇尾■（原身体位置）			原先(3,5)
	蛇的长度不变
	//吃到了:
	最终:
	snake[0] = (6,5)  ← 新蛇头★						原先(5,5)
	snake[1] = (5,5)  ← 身体■							原先(4,5)
	snake[2] = (4,5)  ← 身体■							原先(3,5)
	snake[3] = (3,5)  ← 新蛇尾■（原来的蛇尾保留了！） 原先不存在 
	蛇的长度不变
	*/ 
	if(NewX == FoodX && NewY == FoodY)
	{
		int i;
		for(i = SnakeLength ; i > 0 ; i--)
		{
				snake[i][0] = snake[i-1][0];
				snake[i][1] = snake[i-1][1];
		}
		SnakeLength++;	
		RandomFood();
	}
	else
	{
		for(int i = SnakeLength - 1; i > 0; i--)  
        {
            snake[i][0] = snake[i-1][0];
            snake[i][1] = snake[i-1][1];
        }
	} 
	
	//4.更新蛇头位置
	snake[0][0] = NewX;
    snake[0][1] = NewY;
	
}
