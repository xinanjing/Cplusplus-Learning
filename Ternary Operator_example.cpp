
/* Ternary Operator 三目运算符 ：作用，通过三目运算符实现简单的判断

语法：表达式1 ？ 表达式 2 ：表达式3 

解释：如果表达式 1 的值为真，就执行表达式 2 ，并返回表达式 2 的结果
      如果表达式 2 的值为假，就执行表达式 3 ，并返回表达式 3 的结果  */ 

/*  


#include <iostream>
using namespace std;

int main(){
	int a =10; 
	int b =20;
	int c = 0 ;
	
	c =(a > b ? a :b);  //取大函数 
	
	cout<<"c的值为："<<c<<endl;
	// 在C++运算中，三目运算返回的是变量，可以继续进行赋值
	(a > b ? a :b) = 100;
	cout<<"a = " << a <<endl; // a 为 10 
	cout<<"b = " << b <<endl; // b 为100 
	
	system("pause");
	return 0; 
	
} 


*/

/* 练习案例 ：
if语句：有三只小猪：A,B,C，请分别输入三只小猪的体重，并进行判断那只小猪最重  */ 

/* pig1,pig2,pig3 使用三目运算呢*/ 
 
#include <iostream>
using namespace std;


int main(){
	
	int pig1 =0;
	int pig2 =0;
	int pig3 =0;
	
	cout<<"请输入小猪A的重量："<<endl;
	cin>>pig1;
	cout<<"请输入小猪B的重量："<<endl;
	cin>>pig2;
	cout<<"请输入小猪C的重量："<<endl;
	cin>>pig3; 
	
	int temp1=0; int temp2=0;
	
	temp1 = (pig1 > pig2 ? pig1:pig2);
	
	temp2 =(pig3 > temp1 ? pig3 : temp1);
	
	cout<<"最重的小猪为："<<temp2<<endl; 
	
	system("pause");
	return 0;
	
}
/* 
可以更简洁一点：
int maxWeight = (pig1 > pig2 ? pig1 : pig2);
maxWeight = (pig3 > maxWeight ? pig3 : maxWeight);
或者：
int maxWeight = (pig3 > (pig1 > pig2 ? pig1 : pig2))
                ? pig3
                : (pig1 > pig2 ? pig1 : pig2);
*/







    
