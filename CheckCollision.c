#include "CheckCollision.h"

/*
碰撞检测
只有当蛇移动时才需要按键检测 
*/
int CheckCollision(int x, int y)
{
    // 检查边界
    if(x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT)
        return 1;  // 撞墙了
    
    // 检查是否撞到自己
    for(int i = 0; i < SnakeLength; i++)
    {
        if(snake[i][0] == x && snake[i][1] == y)
            return 1;  // 撞自己了
    }
    
    return 0;  // 没碰撞
}
