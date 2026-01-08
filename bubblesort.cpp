#include<iostream>
using namespace std;
int main()
{	
int arr[10];
int i,j;
cout<<"enter a array element"<<"\n";
for(i=0;i<=9;i++)
{
	cin>>arr[i];
}
cout<<"print the array element"<<"\n";
for(i=0;i<=9;i++)
{
	cout<<arr[i]<<"\n";
}
for(i=0;i<=8;i++)
{
	for(j=i+1;j<=9;j++)
	{
		if(arr[i]>arr[j])
		{
			int temp=arr[i];
			arr[i]=arr[j];
			arr[j]=temp;
		}
	}
}
cout<<"after sort the element"<<endl;
for(i=0;i<=9;i++)
{
	cout<<arr[i]<<endl;
}
return 0;
}
