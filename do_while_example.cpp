/*
do...while循环
语法：do 
	  {
	  训练语句
	  }
	  while(循环条件)； 
注意：与while的区别在于do...while()会先执行一次循环语句，再判断循环条件
练习案例：水仙花数
案例描述：水仙花是指一个3位数，它的每一个位上的3次幂之和等于它本身。
例如：153，   1^3+3^3+5^3=153,  请利用do..while语句求出所有三位数中的水仙花数
1、将所有3位数进行输出
2、在所有3位数中找到水仙花数
获取个位，获取十位，获取百位
判断个位^3 + 十位^3 + 百位^3 = 本身 

*/


#include <iostream>
using namespace std;
#include <cstdlib> //可能用不上，但还是写出来
#include <ctime> 

int main(){
	
	int num1=100;
	
    do {
    	//获取个位，取模于10; 
		int unit = num1 % 10 ;
		// 获取十位 ，先整除10，然后在取模于10 
		int tens = (num1 /10) %10;
		//获取百位，直接整除100 
		int hundred= num1/100;
	
		if(unit*unit*unit+tens*tens*tens+hundred*hundred*hundred == num1)
		{
			cout<<"这个数是水仙花数："<<num1<<endl; 
		}	
		num1++; 
	} while(num1<1000); 
	
	system("pause");
	return 0;
	
	
	
}
/*
1、unit^3 + tens^3 + hundred^3 在C++中不是表示乘方，^是按位异或运算符
2、`if`只执行一次，普通 `if`只会判断一次，不会自动重复执行。
如果想遍历所有三位数，需要把判断放在 `for`、`while` 或 `do...while` 循环中
3、`do...while`中 `num1++` 的位置影响遍历范围，最初把 `num1++` 放在循环开头： 
do {
    num1++;
    // 判断 num1
} while (num1 < 1000);这样会从101开始，漏掉100。


*/ 



