#include<iostream>
using namespace std;

int main0101()
{
	const int n = 20;
	//È«²¿½×³Ë
	long long ans1 = 0;
	//ÆæÊý½×³Ë
	long long ans2 = 0;
	//Å¼Êý½×³Ë
	long long ans3 = 0;

	for (int i = 1; i <= n; i++)
	{
		long long temp = 1;
		for (int j = 2; j <= i; j++)
		{
			temp *= j;
		}
		ans1 += temp;
		if ((i & 1) == 1)
			ans2 += temp;
		else
			ans3 += temp;
	}
	cout << ans1 << endl << ans2 << endl << ans3 << endl;
	return 0;
}