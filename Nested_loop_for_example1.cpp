/*
嵌套循环：在循环体中再嵌套一层循环，用来解决一些问题
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
* * * * * * * * * *
比如打印以上的图，就需要利用嵌套结构  

#include <iostream> 
#include <cstdlib> 
#include <ctime>
using namespace std;

int main(){
	
	for(int i=0;i<10;i++)
	{
		for(int j =0;j<10;j++) 
		{
			cout<<" *" ;
		} 
		cout<<endl; //换行 
	}
	system("pause");
	return 0;
} 
*/
#include <iostream> 
#include <cstdlib> 
#include <ctime>
using namespace std;

int main(){
	
	for(int i=0;i<10;i++)
	{
		for(int j =0;j<10;j++) 
		{
			cout<<" *" ;
		} 
		cout<<endl; //换行 
	}
	system("pause");
	return 0;
} 


/*
for(int i =0;i<10; i++) 
	{
		cout<<" *" ;
	} 
	cout<<endl; 
这个的输出为： 
 * * * * * * * * * *
请按任意键继续. . .
把以上的部分循环10次就能得到想要的结果----这就是嵌套的由来 

*/ 
