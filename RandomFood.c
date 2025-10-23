#include "RandomFood.h"

void RandomFood()
{
	FoodFlag = 1;
	while(FoodFlag) 
	{
		FoodX = rand() % WIDTH;
		FoodY = rand() % HEIGHT;
		
		FoodFlag = 0;
		
		//食物不能生成在蛇身和蛇头上
		for(int i = 0 ; i < SnakeLength ; i++)
		{
			if( (snake[i][0] == FoodX) && (snake[i][1] == FoodY) )
			{
					FoodFlag = 1;	
					break;
			}	
		}
	}
}
