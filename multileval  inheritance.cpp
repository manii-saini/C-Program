#include<iostream>
using namespace std;
class a
{
	protected:
		int x;
		void getdata(int a)
		{
			x=a;
		}
};
class b
{
	protected:
		int y;
		void getdata1(int b)
		{
			y=b;
		}
};
class c:public a,public b{
	int z;
	public:
		void multiply(){
			z=x*y;
		}
		void showdata(){
			cout<<"x="<<x<<"\n";
			cout<<"y="<<y<<"\n";
			cout<<"z="<<z;
		}
};
int main(){
	c d;
	d.getdata(5);
	d.getdata1(6);
	d.multiply();
	d.showdata();
	return 0;
}
