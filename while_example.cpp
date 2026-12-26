/*
while循环：
语法：while （循环条件）  一定要些循环条件，不写的话，如果是while（1）这种情况可能是死循环 
{
	循环的主体 
} 

循环案例描述：猜数字：系统随机生成一个1到100之间的数字，玩家进行猜测，如果猜错了提醒玩家猜大还是猜小了
如果猜对，恭喜玩家获得胜利，并退出游戏 
1、系统生成随机数
2、玩家进行猜测
3、判断玩家的猜测 正确：退出游戏 错误：提示猜的结果过大或者过小，并返回第一步
 
*/



#include <iostream>
using namespace std;
#include <cstdlib>       //在Dev-cpp里面使用rand函数，需要包含其头文件 #include <cstdlib> 
#include <ctime>        //srand((unsigned int) time(NULL)),使用随机数种子，也需要包含头文件 #include <ctime> 

int main(){
	
	//还需要添加随机数的种子，作用：利用当前的系统时间生成随机数，防止每次随机数都一样 
	srand((unsigned int) time(NULL));
	// rand()在C++中表示生成随机数，rand()%100,表示生成一个0~99的随机数 ，rand()%100+1, 
	int random_num = rand() % 100 + 1;
	 
	int val=0;
	int error =0; 
	//猜测：猜测结果，要有提示：过大或者过小。并重新返回第二步 
	while(error<9)    //扩展：添加猜错次数，此处是小于9次 ，还可以加上提示游戏失败并且给出随机数是多少 
	{
		cin>> val;
		
		if (val>random_num)
			{
	 			cout<<"猜测过大"<<endl;	
	 			error++;
			}
		else if(val<random_num)
			{
				cout<<"猜测过小"<<endl; 
				error++;
			}
		else
			{
				cout<<"恭喜您猜对了"<<endl; 
				break; //break在循环中，可以利用该关键字来退出当前的循环 
			}

	} 
	
	if(error==9)
	{
		cout<<"游戏失败,正确的答案为："<<random_num <<endl; 
	 } 
	system("pause");
	return 0;

} 

//扩展：增加猜错的次数和提示游戏失败，比如5次，然后就退出
 
/*
基础版本：
#include <iostream>
using namespace std;
#include <cstdlib>       //在Dev-cpp里面使用rand函数，需要包含其头文件 #include <cstdlib> 
#include <ctime>        //srand((unsigned int) time(NULL)),使用随机数种子，也需要包含头文件 #include <ctime> 

int main(){
	
	//还需要添加随机数的种子，作用：利用当前的系统时间生成随机数，防止每次随机数都一样 
	srand((unsigned int) time(NULL));
	// rand()在C++中表示生成随机数，rand()%100,表示生成一个0~99的随机数 ，rand()%100+1, 
	int random_num = rand() % 100 + 1;
	 
	int val=0;
	
	//猜测：猜测结果，要有提示：过大或者过小。并重新返回第二步 
	while(1)
	{
		cin>> val;
		
		if (val>random_num)
			{
	 			cout<<"猜测过大"<<endl;	
			}
		else if(val<random_num)
			{
				cout<<"猜测过小"<<endl; 
			}
		else
			{
				cout<<"恭喜您猜对了"<<endl; 
				break; //break在循环中，可以利用该关键字来退出当前的循环 
			}

	} 
	system("pause");
	return 0;

} 

*/ 


















































































