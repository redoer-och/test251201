#include<iostream>
#include<iomanip>
using namespace std;

//点
class Point
{
private:
	float m_x;
	float m_y;
public:
	Point() { m_x = 0; m_y = 0; }
	Point(float x, float y) { m_x = x; m_y = y; }
	~Point(){}

	float GetX() { return m_x; }
	float GetY() { return m_y; }
};
//圆
class Circle
{
private:
	float radius;
	const float PI = 3.1415926f;
	Point* m_pos;
public:
	Circle() { radius = 0; m_pos = new Point(); }
	Circle(float r, Point p) { radius = r; m_pos = &p; }
	Circle(float r, float x, float y) { radius = r; m_pos = new Point(x, y); }
	~Circle(){}

	//获取周长
	float GetPerimeter()
	{
		return 2 * radius * PI;
	}
	//获取面积
	float GetArea()
	{
		return PI * radius * radius;
	}
	//判断点和圆的位置关系
	void JudgePos(float x,float y)
	{
		//距离的平方
		float dis = x * x + y * y;
		if (radius * radius > dis)
			cout << "该点位于圆内" << endl;
		else if (radius * radius == dis)
			cout << "该点位于圆周上" << endl;
		else
			cout << "该点位于圆外" << endl;
		return;
	}
	void JudgePos(Point p)
	{
		JudgePos(p.GetX(), p.GetY());
		return;
	}
};

int main0204()
{
	Circle* c = new Circle(3.5,1,2);
	cout <<"该圆周长为：" << c->GetPerimeter() << endl
		<<"该圆面积为：" << c->GetArea() << endl;
	Point p(2, 5);
	c->JudgePos(p);
	delete c;
	return 0;
}