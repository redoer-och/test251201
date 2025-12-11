#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main0303()
{
	int arr[] = { 6,3,7,1,4,8,2,9,11,5 };
	vector<int> vec;
	for (int i = 0; i < sizeof(arr) / sizeof(int); i++)
		vec.emplace_back(arr[i]);
	int sum = 0;
	cout << "向量元素为：" << endl;
	for (int i = 0; i < vec.size(); i++)
	{
		cout << vec[i] << '\t';
		sum += vec[i];
	}
	cout << endl;
	cout << "向量所有元素之和为：" << endl;
	cout << sum << endl;
	sort(vec.begin(), vec.end());
	cout << "向量元素排序后：" << endl;
	for (auto it = vec.begin(); it != vec.end(); it++)
	{
		cout << *it << '\t';
	}
	cout << endl;
	return 0;
}