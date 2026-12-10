#define _CRT_SECURE_NO_WARNINGS

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

long long countk(vector<int>& v,int mid)
{
	long long ret = 0;
	for (int i = 0; i < v.size(); i++)
	{
		ret += (v[i] / mid);
	}
	
	return ret;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n, k;
	cin >> n >> k;
	vector<int> v(n);
	for (int i = 0; i < n; i++)
	{
		cin >> v[i];
	}
	long long sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum += v[i];
	}
	//木头总长小于k,说明每个切1cm都不够，输出0
	if (sum < k)
	{
		cout << 0;
		return 0;
	}
	int max_value = *max_element(v.begin(), v.end());//找数组里的最大值
	int left = 1;
	int right = max_value;
	//二分答案:所求结果在一个区间范围内，这个区间有二段性，所以二分这个区间的到最终结果
	while (left < right)
	{
		int mid = (left + right + 1) / 2;//注意后面出现right-1,所以这里要加1
		if (countk(v, mid) >= k)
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


//测试用例对了一半，其余超时
//#include<iostream>
//
//using namespace std;
//
//const int N = 1e5 + 10;
//int a[N];
//
//int main()
//{
//	int n, k;
//	cin >> n >> k;
//	for (int i = 0; i < n; i++)
//	{
//		cin >> a[i];
//	}
//	long long sum = 0;
//	for (int i = 0; i < n; i++)
//	{
//		sum += a[i];
//	}
//	long long avg = sum / k;
//	if (avg == 0)
//	{
//		cout << 0;
//		return 0;
//	}
//	int len = 0;
//	for (int i = 0; i < n; i++)
//	{
//		len += (a[i] / avg);
//	}
//	while (len != k)
//	{
//		len = 0;
//		avg--;
//		if (avg == 0)
//		{
//			break;
//		}
//		for (int i = 0; i < n; i++)
//		{
//			len += (a[i] / avg);
//		}
//	}
//	if (avg == 0)
//	{
//		avg = sum / k;
//		len = 0;
//		for (int i = 0; i < n; i++)
//		{
//			len += (a[i] / avg);
//		}
//		while (len != k)
//		{
//			len = 0;
//			avg++;
//			if (avg == 0)
//			{
//				break;
//			}
//			for (int i = 0; i < n; i++)
//			{
//				len += (a[i] / avg);
//			}
//		}
//
//	}
//	cout << avg;
//	return 0;
//}