#include<iostream>
using namespace std;
int main()
{
int loc=-1;	
int arr[10];
int i,key;
cout<<"enter a array element"<<"\n";
for(i=0;i<=9;i++)
{
	cin>>arr[i];
}
for(i=0;i<=9;i++)
{
	cout<<arr[i]<<"\n";
}
cout<<"enter a value to be search:"<<"\n";
cin>>key;
for(i=0;i<=9;i++)
{
	if(arr[i]==key)
	{
		loc=i+1;
		break;
	}
}
if(loc==-1)
{
	cout<<"element is not found"<<"\n";
}
else
{
	cout<<"element found at location:"<<loc<<"\n";
}
return 0;
}
