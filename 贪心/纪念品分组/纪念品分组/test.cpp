#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<algorithm>
//https://www.luogu.com.cn/problem/P1094
using namespace std;

int main()
{
	int w, n;
	cin >> w >> n;
	vector<int> v(n + 1);//如果要排序的话记住v的空间不能开大了，不然会影响排序
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	sort(v.begin(), v.end());
	int l = 1;
	int r = n;
	int count = 0;
	while (l < r)
	{
		if (v[l] + v[r] > w)
		{
			count++;
			r--;
		}
		else
		{
			count++;
			l++;
			r--;
		}
	}
	if (l == r)
	{
		count++;
	}
	cout << count;
	return 0;
}