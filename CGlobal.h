#ifndef CGLOBAL_H
#define CGLOBAL_H

#include <windows.h>
#define WIDTH 20
#define HEIGHT 20

//全局变量声明 
extern int snake[100][2]; //蛇身数组，[0]-X坐标 [1]-Y坐标 
extern int map[HEIGHT][WIDTH]; //存储地图的数组 不同数字代表符号 □-- 0 地图格子  ▲-- 1 食物  ■-- 2 身体 ★-- 3 蛇头 
extern int IsOver; //0-游戏未结束 1-游戏结束 
extern int SnakeLength; //蛇身长度（包括蛇头的长度） 
extern int HeadX; //蛇头X坐标 
extern int HeadY; //蛇头Y坐标 

#endif
