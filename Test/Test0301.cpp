#include<iostream>
using namespace std;

int main0301()
{
	int n = 0;
	cout << "请输入数组长度" << endl;
	cin >> n;
	int* arr = new int[n];
	cout << "请输入数组的数字" << endl;
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	cout << "数组的元素为：" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << '\t';
	}
	cout << endl;
	delete[] arr;
	return 0;
}