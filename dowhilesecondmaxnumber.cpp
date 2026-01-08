#include<stdio.h>
#include<conio.h>
int main()
{
	int i=1,max1=0,max2=0;
	int num;
	do
	{
		printf("enetr a number");
		scanf("%d",&num);
		if(i==1)
		{
			max1=num;
		}
		else if(num>max1)
		{
			max2=max1;
			max1=num;
		}
		else if(num>max2)
		{
			max2=num;
		}
		i++;
	}
	while(i<=10);
	printf("frist maximum number:%d",max1);
	printf("second maximum number is :%d",max2);
	return 0;
}
