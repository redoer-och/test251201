#include<iostream>
#include<iomanip>
using namespace std;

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
		min = m;
		second = s;
	}
	~Time()
	{
		hour = min = second = 0;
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
		cout << setw(2) << setfill('0') << hour << ':'
			<< setw(2) << setfill('0') << min << ':'
			<< setw(2) << setfill('0') << second << endl;
		return;
	}
};

int main0203()
{
	Time* t = new Time();
	t->modify(9, 15, 37);
	t->print();
	delete t;
	return 0;
}