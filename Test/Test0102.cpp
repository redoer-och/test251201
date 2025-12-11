#include<iostream>
#include<iomanip>
using namespace std;

//乘法口诀表
void Test04()
{
	for (int i = 1; i <= 9; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			cout << j << '*' << i << '=' << i * j << '\t';
		}
		cout << endl;
	}
	return;
}
//杨辉三角
void Test05()
{
	int n = 0;
	cout << "请输入需要的杨辉三角总列数：" << endl;
	cin >> n;
	int** arr = new int* [n];
	if (arr == NULL)exit(0);
	for (int i = 0; i < n; i++)
	{
		arr[i] = new int[i + 1];
		if (arr[i] == NULL)exit(0);
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j <= i; j++)
		{
			if (j == 0 || j == i)
			{
				arr[i][j] = 1;
				continue;
			}
			arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
		}
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j <= i; j++)
		{
			cout << arr[i][j] << '\t';
		}
		cout << endl;
	}
}
//水仙花
void Test06()
{
	for (int i = 100; i < 1000; i++)
	{
		if (i == pow(i / 100, 3) + pow(i / 10 % 10, 3) + pow(i % 10, 3))
		{
			cout << i << endl;
		}
	}
}

int main0102()
{
	//Test04();
	Test05();
	//Test06();
	return 0;
}