/* switch语句
语法： switch (表达式)
		{
			case 结果 1: 执行语句; break; 
			case 结果 2: 执行语句; break; 
			case 结果 3: 执行语句; break; 
			case 结果 4: 执行语句; break; 
					..............
			default:执行语句;break; 
		} 
案例：给电影打分，10~9分，经典电影 ，8~7分，非常好的电影 
	6~5分，一般的电影 ,5分一下，烂片
	提示用户给电影评分
	用户进行评分
	根据用户输入的分数给出最后的结果 
*/

#include <iostream>
using namespace std;

int main(){
	int score =0;
	cout << "请输入电影的分数：" <<endl;
	cin >> score;
	
	switch(score){
		case 10 : cout<<"这是经典电影"<<endl;
			break; 
		case 9 : cout<<"这是经典电影"<<endl;
			break; 
		case 8 : cout<<"这个电影非常好"<<endl;
			break; 
		case 7 : cout<<"这个电影非常好"<<endl;
			break; 
		case 6 : cout<<"这个电影一般"<<endl;
			break; 
		case 5 : cout<<"这个电影一般"<<endl;
			break; 	
		default: cout<<"这个电影是烂片"<<endl; 
			break; 
	}
	system("pause");
	return 0;
} 
/*
可以利用case穿透，把相同的结果合并
switch (score) {
    case 10:
    case 9:
        cout << "这是经典电影" << endl;
        break;
    case 8:
    case 7:
        cout << "这个电影非常好" << endl;
        break;
    case 6:
    case 5:
        cout << "这个电影一般" << endl;
        break;
    default:
        cout << "这个电影是烂片" << endl;
        break;
}
 
*/ 

