/*if 语句案例
案例需求：
1、提示用户输入一个高考分数，根据分数做如下的判断
2、如果分数大于600，视为考上一本，大于500考上二本，大于400考上三本，其余则视为未考上本科
3、在一本中。如果大于700，考入北大，大于650.考上清华。大于600分考上人大
*/

#include <iostream>
using namespace std; 

int main(){
	int score =0 ;
	cout<<"请输入高考分数： "<< endl;
	cin >> score;
	
	if(score>600)
	{
		cout<< "恭喜考上一本"<<endl;
		if(score>700)
		{
			cout<<"恭喜考上北大"<<endl; 
		}
		else if(score>650)
		{
			cout<<"恭喜考上清华"<<endl; 
		}
		else 
		{
			cout<<"恭喜考上人大"<<endl; 
		}
		 
	} 
	else if(score>500)
	{
		cout<<"恭喜考上二本"<<endl;
			
	}	
	else if(score>400)
	{
		cout<<"恭喜考上三本"<<endl; 
	}
	else
	{
		cout<<"还需要继续努力"<<endl; 
	}
	system("pause"); 
	return 0;
} 
