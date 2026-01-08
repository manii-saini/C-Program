#include<iostream>
using namespace std;
class item{
	static int count;
	int number;
	public:
		void getdata(int n)
		{
			number=n;
			count++;
		}
		void showdata()
		{
			cout<<"number"<<number<<"\n";
		}
		static void sowdata1()
		{
			cout<<"count:"<<count;
		}
};
int item::count;
int main()
{
	item i1,i2;
	i1.getdata(6);
	i1.showdata();
	i2.getdata(7);
	i2.showdata();
	item::sowdata1();

			
}
