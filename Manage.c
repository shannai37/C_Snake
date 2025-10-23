#include "Manage.h"
int Manage()
{
	//第一个维度[4] 代表可以保存几个字符串 
	//第二个维度[10] 代表每个字符串可以容纳几个字符 
	char username[4][10] = {"admin","user1","user2","user3"};
	char password[4][10] = {"123456","qwerty","000000","111111"};
	
	//读入数组
	char inputUser[10] = {0};
	char inputPass[10] = {0};
	
	int pw_error = 0; //密码错误次数 
	int un_exit = 0; //标记账号是否存在 
	int i;
	
	printf("\n欢迎来到贪吃蛇！\n请输入账号:\n");
	scanf("%s",inputUser);
//	printf("请输入密码:\n");
//	scanf("%s",inputPass);
	
	for(i = 0;i < 4; i++)
	{	
	    if(strcmp(username[i],inputUser) == 0)
		{	
			un_exit = 1; //如果账号与username里的对的上，标记账号存在 
			
			while(pw_error < 3) //密码验证，三次机会 
			{
				printf("\n请输入密码:\n");
				scanf("%s",inputPass);
				
				if(strcmp(password[i],inputPass) == 0)
				{
					printf("登陆成功...\n");
					return 1;	
				}
				
				else
				{
					pw_error++;
					if(pw_error < 3)
					{
						printf("账号或密码错误，你还有%d次机会！\n",3-pw_error); 
					}		
				}
			}
			
			if(pw_error >= 3)
			{
            	printf("密码错误次数过多，登录失败！\n");// 密码错误次数用完
            	return 0;
			}
		}			
	}
	
	if(!un_exit) //循环完账号，还是没被标记，说明用户输入的账号不存在
	{
		printf("账号不存在！");	
		return 0;
	}
	return 0; 
}
