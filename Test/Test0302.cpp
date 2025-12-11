#include<iostream>
using namespace std;

int main0302()
{
	int array[] = { 1,4,2,7,13,32,21,48,16,30 };
	int length = sizeof(array) / sizeof(int);
	//1
	for (int i = 0; i < length; i++)
	{
		cout << array[i] << '\t';
	}
	cout << endl;
	//2
	for (int i = 0; i < length; i++)
	{
		cout << *(array + i) << '\t';
	}
	cout << endl;
	//3
	int* ip = array;
	for (int i = 0; i < length; i++)
	{
		cout << ip[i] << '\t';
	}
	cout << endl;
	//4
	for (int i = 0; i < length; i++)
	{
		cout << *(ip + i) << '\t';
	}
	cout << endl;
	//5
	for (int i = 0; i < length; i++)
	{
		cout << *(ip++) << '\t';
	}
	cout << endl;
	return 0;
}