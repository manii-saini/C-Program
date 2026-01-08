#include<stdio.h>
int binarysearch(int arr[],int size,int key)
{
	int start=0;
	int end=size-1;
	mid=start(end-start)/2;
	while(start<=end)
	{
		if(arr[mid]==key)
		{
			return mid;
		}
		if(key>arr[mid])
		{
			start=mid+1;
		}
		else
		{
			end=mid-1;
		}
			mid=start(end-start)/2;	
	}
		return -1;
}
int main()
{
int arr[6]={2,4,6,8,10,12};
int index=binarysearch(arr,6,10);
printf("find the value of index",index);
return 0;
}


