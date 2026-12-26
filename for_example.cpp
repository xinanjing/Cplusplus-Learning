/*
for循环
语法：for (起始表达式;条件表达式;末尾循环体)
		{
			循环语句
		} 

for循环案例：敲桌子
案例描述：从1开始到数字100，如果一个数字个位含有7，或者数字10位含有7，
		  或者该数字是7的倍数，我们打印敲桌子，其余数字直接打印 
1、先输出1-100的数字
2、判断，个位有7，10位有7，或者是7的倍数
个位有7： num1%10==7
十位有7： num1 / 10 == 7 ，如果是三位数： (num1 / 10) %10  == 7 
7的倍数： num1 % 7 == 0
3输出 
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
	
	
	for(int num1=1; num1<101;num1++)
	{
		// cout<<"现有的数字："<<num1<<endl;
		if(num1%10==7)  //判断个位 
		{
			cout<<"敲桌子"<<endl; 
		} 
		else if (num1 / 10 == 7) //判断十位 
		{
			cout<<"敲桌子"<<endl; 
		}
		else if (num1%7==0) //判断倍数 
		{
			cout<<"敲桌子"<<endl; 
		}
		else
		{
			cout<<num1<<endl;
		}
	}
	system("pause");
	return 0 ;
} 

/*
用逻辑或来写：
if(num1%10==7 || num1 / 10 == 7 || num1%7==0)
{
	cout<<"敲桌子"<<endl; 
}
esle 
{
	cout<<num1<<endl;
}

*/


