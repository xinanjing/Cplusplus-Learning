#include <iostream>
using namespace std;

//数组、函数 、指针配合冒泡排序的案例 
void bubble(int *arr, int len)
{
	for(int i =0;i< len-1; i++)
	{
		for(int j=0;j<len-i-1;j++)
		{
			if(arr[j]>arr[j+1])
			{
				int temp = arr[j];
				arr[j]= arr[j+1];
				arr[j+1] = temp;
			}
		}
		
	}
}

void printArray(int *arr ,int len)
{
	for(int i = 0;i<len; i++)
	{
		cout<<arr[i]<<endl;
	}
}
int main(){
	
	int arr[12] = {8,3,4,76,43,73,98,12,2,87,5,65};
	int len = sizeof(arr)/sizeof(arr[0]);  //获取数组的长度
	bubble(arr,len);
	printArray(arr,len);
	system("pause");
	return 0 ;
}