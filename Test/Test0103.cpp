#include<iostream>
using namespace std;

//100以内素数
void Test07()
{
	bool isPrimeNum = false;
	for (int i = 2; i < 100; i++)
	{
		isPrimeNum = true;
		for (int j = 2; j < i; j++)
		{
			if (i % j == 0)
			{
				isPrimeNum = false;
				break;
			}
		}
		if (isPrimeNum)
			cout << i << endl;
	}
	return;
}
//参数互换
template<class T>
void Test08(T* a,T* b) 
{
	cout << *a << '\t' << *b << endl;
	T temp = *a;
	*a = *b;
	*b = temp;
	return;
}

int main0103()
{
	//Test07();
	int a = 1, b = 2;
	Test08(&a,&b);
	cout << a << '\t' << b << endl;
	return 0;
}