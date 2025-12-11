#include<iostream>
#include<iomanip>
using namespace std;

class Person
{
private:
	string no;
	string name;
public:
	Person() { no = name = ""; }
	Person(string no, string name) { this->no = no; this->name = name; }
	~Person(){}
	virtual void ShowMessage()
	{
		cout << "编号：" << no << endl
			<< "姓名：" << name << endl;
	}
};
class Student :Person
{
private:
	float grade;
public:
	Student() :Person() { grade = 0; }
	Student(string no, string name, float g) :Person(no, name) { grade = g; }
	~Student(){}
	void ShowMessage()
	{
		Person::ShowMessage();
		cout << "成绩：" << grade << endl;
	}
};
class Teacher :Person
{
private:
	string prof;
public:
	Teacher() :Person() { prof = ""; }
	Teacher(string no, string name, string prof) :Person(no, name) { this->prof = prof; }
	~Teacher(){}

	void ShowMessage()
	{
		Person::ShowMessage();
		cout << "职位：" << prof << endl;
	}
};

int main0207()
{
	Person* arr[2];
	arr[0] = (Person*)new Student("2021", "张三", 66.6);
	arr[1] = (Person*)new Teacher("2021", "李四", "教授");
	arr[0]->ShowMessage();
	arr[1]->ShowMessage();
	return 0;
}