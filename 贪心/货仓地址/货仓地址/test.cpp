#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<algorithm>
//https://www.luogu.com.cn/problem/P10452
using namespace std;

int main()
{
	int n;
	cin >> n;
	vector<int> v(n + 1);
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	sort(v.begin(), v.end());
	int length = 0;
	//a,b为左右断点，则abs(a-x) + abs(b-x) >= abs(a-b)
	//则x在a,b两点中间位置时距离a,b两点距离之和最近
	for (int i = 1; i <= n / 2; i++)
	{
		length += (v[n + 1 - i] - v[i]);
	}
	cout << length;


	return 0;
}