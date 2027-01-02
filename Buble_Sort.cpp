/*
冒泡排序：最常用的排序算法，对组内元素进行排序
1.比较相邻的元素，如果第一个比第二个大，就交换他们两个
2.对每一组相邻元素做同样的工作，执行完毕后，找到第一个最大值
3.重复以上步骤，每次比较数-1，知道不需要比较
{4,2,8,0,5,7,1,3,9} 

//开始进行排序，排序的总轮数=元素个数-1

//每轮对比的次数=元素个数-当前轮数-1

交换的代码：
	int temp =arr[j];
	arr[j]=arr[j+1];
	arr[j+1] = temp;  

*/

#include<iostream>
using namespace std;

int main(){
	//利用冒泡排序实现升序序列
	int arr[]= {4,2,8,0,5,7,1,3,9};
	int length = sizeof(arr)/sizeof(arr[0]);
	cout<<"排序前的结果"<<endl;
	for(int i=0;i<length;i++)
	{
		cout<<arr[i]<<" ";	//输出为一行，不换行 
	} 
	cout<<endl; //换行 
	//开始进行排序，排序的总轮数=元素个数-1 
	for(int i=0;i<length-1;i++) {
		//内层的循环对比： 每轮对比的次数=元素个数-当前轮数-1
		for(int j=0;j<length-i-1;j++){
			if(arr[j]>arr[j+1])
			{
				int temp =arr[j];
				arr[j]=arr[j+1];
				arr[j+1] = temp; 
			 } 
		}
	}
	cout<<"排序之后的结果："<<endl;
	for(int i=0;i<length;i++)
	{
		cout<<arr[i]<<" ";
		
	 }
	 cout<<endl;  
	system("pause");
	return 0;
}
