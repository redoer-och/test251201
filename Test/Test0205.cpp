#include<iostream>
#include<iomanip>
using namespace std;

class Box
{
private:
	float m_x;
	float m_y;
	float m_z;
public:
	Box() { m_x = m_y = m_z = 0; }
	Box(float x, float y, float z) { m_x = x; m_y = y; m_z = z; }
	~Box(){}

	//计算表面积
	float GetArea()
	{
		return 2 * (m_x * m_y + m_x * m_z + m_y * m_z);
	}
	//计算体积
	float GetVolumn()
	{
		return m_x * m_y * m_z;
	}
};

int main0205()
{
	Box* box = new Box(11, 2, 3);
	cout << "该盒子表面积为：" << box->GetArea() << endl;
	cout << "该盒子体积为：" << box->GetVolumn() << endl;
	delete box;
	return 0;
}