#define _CRT_SECURE_NO_WARNINGS
//https://www.luogu.com.cn/problem/P2678

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

long long countk(vector<int>& v, int mid)
{
	
	long long count = 0;
	for (int left = 0; left < v.size(); left++)
	{
		int right = left + 1;
		//当left和right位置指向的石头之间的距离小于mid时，right指向的石头要被移走在，right++
		while (right < v.size() && v[right] - v[left] < mid)
		{
			right++; 
		}
		//(left,right)之间的石头都要移走
		count += (right - left - 1);
		left = right - 1;
	}
	return count;
}

int main()
{
	int l, n;
	long long m;
	cin >> l >> n >> m;
	vector<int> v(n + 2);//注意算上起点和终点
	v[0] = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	v[n + 1] = l;
	//跳跃距离最短为1，最远为l
	int left = 1;
	int right = l;
	while (left < right)
	{
		int mid = (left + right + 1) / 2;
		if (countk(v, mid) <= m)
		{
			left = mid;
		}
		else
		{
			right = mid - 1;
		}
	}
	cout << left;
	return 0;
}