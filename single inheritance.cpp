#include<iostream>
using namespace std;
class demo
{
protected:
int x;
public:
void getdata(int a)
{
	x=a;
	}
	void showdata(){
		cout<<"x="<<x;
	}	
};
class demo1:public demo
{
protected:
int y;
public:
void getdata1(int b)
{
	y=b;
	}	
	void showdata1()
	{
		cout<<"y="<<y;
	}
};
class addition:public demo1
{
	int z;
	public:
		void sum()
		{
			z=x+y;
		}
		void showdata2()
		{
			cout<<"z="<<z;
		}
};
int main()
{
	addition a;
	a.getdata(5);
	a.getdata1(5);
	a.sum();
	a.showdata1();
	a.showdata();
	a.showdata2();
	return 0;
}
