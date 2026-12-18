#define _CRT_SECURE_NO_WARNINGS
#include<iostream>

using namespace std;

const int N = 1e5 + 10;
int v[N];
int temp[N];

void merge(int left, int right)
{
	if (left == right)
	{
		return;
	}
	int mid = (left + right) / 2;
	merge(left, mid);
	merge(mid + 1, right);
	int cur1 = left;
	int cur2 = mid + 1;
	int i = left;//时刻记住此时处理的是[left,right]区间
	while (cur1 <= mid && cur2 <= right)
	{
		if (v[cur1] < v[cur2])
		{
			temp[i] = v[cur1];
			cur1++;
			i++;
		}
		else
		{
			temp[i] = v[cur2];
			cur2++;
			i++;
		}
	}
	while (cur1 <= mid)
	{
		temp[i] = v[cur1];
		cur1++;
		i++;
	}
	while (cur2 <= right)
	{
		temp[i] = v[cur2];
		cur2++;
		i++;
	}
	for (int j = left; j <= right; j++)
	{
		v[j] = temp[j];
	}
	
}


int main()
{
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	merge(1, n);
	for (int i = 1; i <= n; i++)
	{
		cout << v[i] << ' ';
	}
	return 0;
}