#include<stdio.h>
#include<conio.h>
#include<dos.h>
int main()
{
	int i;
	textcolor(RED);
	textbackground(WHITE);
	for(i=1;i<=120;i++)
	{
		cprintf(" HAPPY BIRTHDAY \3 ");
		delay(200);
	}
	return 0;
}