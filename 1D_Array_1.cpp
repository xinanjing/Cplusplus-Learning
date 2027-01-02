/*
一维数组的三种定义方式：
1、数据类型 数组名称 [数组长度];
2、数据类型 数组名称 [数组长度] = {值1，值2，值3，值4,........};
3、数据类型 数组名称 [] ={值1，值2，值3,......}; 
数组的长度 = sizeof(arr)/sizeof(arr[0]);  //整个数组的长度/每个元素的长度=(第一个元素的长度) 

可以用for循环输出一维数组
for(int i = 0;i<length;i++)
{
	cout<<"一维数组："<<arr(数组名)<<endl;
}
 
一维数组的案例：五只小猪称重，如  int arr[5]={300,350,200,400,250} 
找出并打印体重最重的小猪： 

就是找最大值:
找最大值的算法：
for(int i=0;i<length;i++)
	{
	
		if(arr[i]>max)
		{
			max = arr[i]; 
			
		}
	}

*/

#include<iostream>
using namespace std;

int main(){
	int arr[5]= {300,350,200,400,250};
	int max =0;   //定义的最大值
	//访问数组中的最大值，如果这个元素的最大值比我认定的最大值大，就更新这个最大值
	 
	int length = sizeof(arr)/sizeof(arr[0]);
	
	for(int i=0;i<length;i++)
	{
		
		
		// cout<<"数组的元素为："<<arr[i]<<endl; 
		if(arr[i]>max)
		{
			max = arr[i]; 
			
		}
	}
	cout<<"最重的重量为："<<max<<endl;
	system("pause");
	return 0;
	
} 

/*
条件arr[i] > max成立时，写了arr[i] = max;，是把数组元素改成 max，而不是把arr[i]赋值给max 
*/ 
