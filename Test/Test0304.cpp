#include<iostream>
using namespace std;

class Student
{
private:
	string number;
	string name;
public:
	Student() { number = name = ""; }
	Student(string num, string n) { number = num; name = n; }
	~Student() {}
};
class Course
{
private:
	string order;
	string courseName;
public:
	Course() { order = courseName = ""; }
	Course(string o, string cn) { order = o; courseName = cn; }
	~Course() {}

};
class Score
{
private:
	string number;
	string order;
	int grade;
public:
	Score() { number = order = ""; grade = 0; }
	Score(string n, string o, int g) { number = n; order = o; grade = g; }
	~Score() {}
	int Getgrade() { return grade; }
	string GetOrder() { return order; }
	string GetNumber() { return number; }
};

int main0304()
{
	Student** stuArr = new Student * [3]
	{new Student("20112001", "王雪"),new Student("20112002", "赵倩"),new Student("20112003", "卢萌")};
	Course** courArr = new Course * [3]
	{new Course("c001", "数据结构"), new Course("c002", "操作系统"), new Course("c003", "数据库原理")};
	Score** scoArr = new Score * [4] {new Score("20112001", "c001", 92), new Score("20112001", "c002", 89),
		new Score("20112002", "c003", 78), new Score("20112003", "c002", 90)};

	cout << "学号\t姓名\t课程名称\t分数" << endl;
	//for (int i = 0; i < 4; i++)
	//{
	//	for (int j = 0; j < 3; j++)
	//	{
	//		if(scoArr[i]->GetNumber==)
	//	}
	//}

	return 0;
}