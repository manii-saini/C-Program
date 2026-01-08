#include<iostream>
using namespace std;
void selectionsort(int arr[],int size)
{
	int i;
	for(i=0;i<=size-1;i++)
	{
		int minindex=i;
		for(int j=i+1;j<=size;j++)
		{
			if(arr[j]<arr[minindex])
			{
				minindex=j;
			}
		}
		swap(arr[minindex],arr[i]);
	}
}
void print()
{
	for(i=0;i<size;i++)
	{
		cout
	}
}
int main()
{
	int size=5;
	int arr[size]={2,6,9,4,6};
	selectionsort(arr,size);
	return 0;
	
}
