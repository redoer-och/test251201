#include<iostream>
#include<iomanip>
using namespace std;

class Student
{
private:
	float score;
	static double total;
	static int count;
public:
	Student() { score = 0; count++; }
	Student(float score) { this->score = score; total += score; count++; }
	~Student(){}

	void scoretotal(double s)
	{
		score = s;
		total += score;
	}
	double sun()
	{
		return total;
	}
	double average()
	{
		return total / count;
	}
};
double Student::total = 0;
int Student::count = 0;

int main0208()
{
	Student arr[10];
	arr[0].scoretotal(60.5);
	arr[1].scoretotal(81);
	arr[2].scoretotal(95);
	arr[3].scoretotal(66.5);
	arr[4].scoretotal(76.5);
	arr[5].scoretotal(80.5);
	arr[6].scoretotal(60.5);
	arr[7].scoretotal(35.5);
	arr[8].scoretotal(33);
	arr[9].scoretotal(21);

	cout << "总分：" << arr[0].sun() << endl
		<< "平均分：" << arr[0].average() << endl;
	return 0;
}