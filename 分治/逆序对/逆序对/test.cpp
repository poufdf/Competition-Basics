#define _CRT_SECURE_NO_WARNINGS
//https://www.luogu.com.cn/problem/P1908

#include<iostream>

using namespace std;
const int N = 5e5 + 10;
int v[N];
int temp[N];

//归并，分治
long long func(int left, int right)
{
	if (left == right)
	{
		return 0;
	}
	int mid = (left + right) / 2;
	long long ret = 0;
	ret += func(left, mid);//相信这个函数能计算出左区间有多少个逆序对
	ret += func(mid + 1, right);//相信这个函数能计算出右区间有多少个逆序对
	//最后左右区间合并计算有多少个逆序对
	int cur1 = left;
	int cur2 = mid + 1;
	int i = left;//始终记住处理的是[left,right]区间
	while (cur1 <= mid && cur2 <= right)
	{
		if (v[cur1] > v[cur2])
		{
			ret += (mid - cur1 + 1);
			temp[i] = v[cur2];
			cur2++;
			i++;
		}
		else
		{
			temp[i] = v[cur1];
			cur1++;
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
	return ret;
}

int main()
{
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	cout << func(1, n);

	return 0;
}


//自己写的版本
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//long long func(int l, int r, vector<int>& v)
//{
//	long long num = 0;
//	if (l == r)
//	{
//		return 0;
//	}
//	int mid = (l + r) / 2;
//	num += func(l, mid, v);
//	num += func(mid + 1, r, v);
//	sort(v.begin()+l, v.begin() + mid + 1);
//	sort(v.begin() + mid + 1, v.begin() + r + 1);
//	int cur1 = l;
//	int cur2 = mid + 1;
//	
//	while (cur1 <= mid && cur2 <= r)
//	{
//		if (v[cur1] > v[cur2])
//		{
//			num += (mid - cur1 + 1);
//			cur2++;
//		}
//		else
//		{
//			cur1++;
//		}
//	}
//	return num;
//
//}
//
//
//int main()
//{
//	int n;
//	cin >> n;
//	vector<int> v(n);
//	for (int i = 0; i < n; i++)
//	{
//		cin >> v[i];
//	}
//	cout << func(0,n-1,v);
//
//	return 0;
//}