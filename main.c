#include <stdio.h>
#include <stdlib.h>
#include <time.h> 
#include "Manage.h"
#include "StartMenu.h"
#include "CGlobal.h"
int main()
{
	if( Manage() ) //返回1说明正常登录 
	{
		srand(time(NULL));
		StartMenu();
		InitGame();	
		
		while(!IsOver)
		{
			// 1. 更新和显示地图
			UpdateGame();
			PrintBoard();
			
			// 2. 等待按键（阻塞，不会自动移动）
			char ch = getch();
			
			// 3. 根据按键移动
	        if(ch == 'w' || ch == 'W')
	            MoveSnake(0, -1);  // 向上：y-1
	        else if(ch == 's' || ch == 'S')
	            MoveSnake(0, 1);   // 向下：y+1
	        else if(ch == 'a' || ch == 'A')
	            MoveSnake(-1, 0);  // 向左：x-1
	        else if(ch == 'd' || ch == 'D')
	            MoveSnake(1, 0);   // 向右：x+1
	        else if(ch == 'q' || ch == 'Q')
	            IsOver = 1;      // 退出	
		} 
		
		
		// 4. 显示结果
	    system("cls");
	    printf("\n游戏结束！\n");
	    printf("你的最终长度: %d\n", SnakeLength);
	} 
	else
	{
		printf("账号或密码错误，游戏结束！\n");
	}
	return 0;	
} 
