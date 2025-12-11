#include<iostream>
#include<iomanip>
using namespace std;

//竞赛时间类
class Time
{
private:
	int hour;
	int min;
	int second;
public:
	Time() { hour = 0; min = 0; second = 0; }
	Time(int h, int m, int s) 
	{ 
		hour = h; 
		min=m; 
		second = s;
	}
	~Time()
	{
		print();
	}

	//修改时间
	void modify(int h,int m,int s)
	{
		hour = h;
		min = m;
		second = s;
	}
	//输出时间
	void print()
	{
		cout<<setw(2) << setfill('0') << hour << ':'
			<< setw(2) << setfill('0') << min << ':' 
			<< setw(2) << setfill('0') << second << endl;
	}
};

int main0201()
{
	//Time t(1, 2, 3);
	//t.print();
	//t.modify(23, 12, 5);
	return 0;
}