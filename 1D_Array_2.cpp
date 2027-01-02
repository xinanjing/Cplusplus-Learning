/*
一维数组的案例练习2： 
数组元素的逆置：请先声明一个5个元素的数组，并且将元素逆置  -- 首尾交换 
如果元素为 1，2，3，4，5，逆置后的输出结果为：5，4，3，2，1
 
int start = 0;   //起始元素下标 
int end = sizeof(arr)/arr(arr[0])-1;  //末尾元素的下标 

start和 end下标的元素进行互换
int temp = arr[start];
arr[start] = arr[end]; 
arr[end] = temp;
start++; end--;
如果start< end就执行互换，如果start > end,就停止互换

*/
#include<iostream>
using namespace std;

int main(){
	
	//1.创建数组 
	int arr[9] = {3,2,5,1,9,7,0,4,6}; 
	cout<<"数组逆置前："<<endl;
	for(int i =0;i<9;i++)
	{
		cout<<arr[i]<<endl;	
	} 
	//2、实现逆置
	//2.1记录起始下标的位置
	//2.2记录结束下标的位置
	//2.3起始下标和结束下标的元素互换
	// 2.4 起始下标++,结束下标--
	//2.5 循环执行 2.1的操作，直到起始位置>=结束位置 
	int start =0;
	int end = sizeof(arr)/sizeof(arr[0])-1; 
	while(start<end){
		int temp = arr[start];
			arr[start] = arr[end];
			arr[end] = temp;
			start++;
			end--;
	}
	cout<<"逆置之后的数组为："<<endl;
	for(int i =0;i<9;i++)
	{
		cout<<arr[i]<<endl;	
	} 
	system("pause");
	
	return 0;
	
} 

/*
用while循环做的：
int start =0;
int end = sizeof(arr)/sizeof(arr[0])-1; 

while(start<end){
		int temp = arr[start];
			arr[start] = arr[end];
			arr[end] = temp;
			start++;
			end--;
	}
	cout<<"逆置之后的数组为："<<endl;
	for(int i =0;i<9;i++)
	{
		cout<<arr[i]<<endl;	
	} 
	system("pause");
	return 0;
如果用for循环怎么做？
int length = sizeof(arr)/sizeof(arr[0])-1; 
for (int start = 0, end = length - 1; start < end; start++, end--){
			int temp = arr[start];
			arr[start] = arr[end];
			arr[end] = temp;
	}
*/ 
