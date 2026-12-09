#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

//注意数据范围，本题不用long long会导致部分测试用例错误
long long sumh(vector<int> v, int mid)
{
	long long count = 0;
	for (int i = 0; i < v.size(); i++)
	{
		if (v[i] > mid)
		{
			count += (v[i] - mid);
		}
	}
	return count;

}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n;
	long long m;
	cin >> n >> m;
	vector<int> v(n);
	for (int i = 0; i < n; i++)
	{
		cin >> v[i];
	}
	int max_h = *max_element(v.begin(), v.end());
	int left = 1;
	int right = max_h;
	while (left < right)
	{
		int mid = (left + right + 1) / 2;
		if (sumh(v, mid) >= m)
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
