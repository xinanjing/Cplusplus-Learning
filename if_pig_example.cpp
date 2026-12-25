/* 练习案例 ：
if语句：有三只小猪：A,B,C，请分别输入三只小猪的体重，并进行判断那只小猪最重  */ 
/* pig1,pig2,pig3*/ 
#include <iostream>
using namespace std;

int main(){
	int pig1 = 0;
	int pig2 = 0;
	int pig3 = 0;
	cout<<"请输入小猪A的体重"<<endl;
	cin>>pig1;
	cout<<"请输入小猪B的体重"<<endl;
	cin>>pig2;
	cout<<"请输入小猪C的体重"<<endl;
	cin>>pig3;
	
	if(pig1>pig2)
	{
		int temp = pig1;
		if(temp>pig3)
		{
			cout<<"最重的小猪是： "<<temp<<endl; 
		}
		else
		{
			cout<<"最重的小猪是："<<pig3<<endl; 
		}
	}
	else 
	{
		int temp=pig2;	
		if(temp>pig3)
		{
			cout<<"最重的小猪为："<< temp<<endl; 
		}
		else
		{
			cout<<"最重的小猪为："<<pig3<<endl; 
		}
	} 
	system("pause");
	return 0;
	
}
