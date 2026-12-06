#define _CRT_SECURE_NO_WARNINGS
//https://www.luogu.com.cn/problem/P1678#submit
//数组下标从1开始
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int m, n;
	cin >> m >> n;
	//数组下标从1开始，要多开一个空间
	vector<int> v1(m + 1);
	vector<int> v2(n + 1);
	for (int i = 1; i <= m; i++)
	{
		cin >> v1[i];
	}
	//从下标为1的位置开始排序
	sort(v1.begin()+1, v1.end());
	//因为数组从下标1开始，v1[0]相当于"越界"了,所以v1[0]设置一个特殊值，避免讨论"越界"情况
	v1[0] = -1e7;
	for (int i = 1; i <= n; i++)
	{
		cin >> v2[i];
	}
	long long count = 0;
	for (int i = 1; i <= n; i++)
	{	
		int left = 1;
		int right = m;
		while (left < right)
		{
			
			int mid = (left + right) / 2;
			if (v1[mid] >= v2[i])
			{
				right = mid;
			}
			else
			{
				left = mid + 1;
			}
		}
		//用绝对值更省事
		count += min(abs(v1[right] - v2[i]), abs(v1[right - 1] - v2[i]));
	}
	cout << count;

	return 0;
}






//数组下标从0开始
//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	int m, n;
//	cin >> m >> n;
//	vector<int> v1(m);
//	vector<int> v2(n);
//	for (int i = 0;i < m;i++)
//	{
//		cin >> v1[i];
//	}
//	for (int i = 0; i < n; i++)
//	{
//		cin >> v2[i];
//
//	}
//	sort(v1.begin(), v1.end());
//	long long count = 0;
//	for (int i = 0; i < v2.size(); i++)
//	{
//		int left = 0;
//		int right = v1.size() - 1;
//		//如果v1中只有一个元素，那么开始就进不了while(left < right)这个循环，所以要特殊处理
//		if (left == right)
//		{
//			if (v1[left] > v2[i])
//			{
//				count += (v1[left] - v2[i]);
//			}
//			else
//			{
//				count += (v2[i] - v1[left]);
//			}
//			continue;
//		}
//		//找第一个大于等于v2[i]的值
//		while (left < right)
//		{
//			int mid = (left + right) / 2;
//			if (v1[mid] >= v2[i])
//			{
//				right = mid;
//			}
//			else
//			{
//				left = mid + 1;
//			}
//		}
//		int retleft = 0;
//		if (left != 0)
//		{
//			retleft = left;
//		}
//		//特殊处理边界情况
//		if (retleft == 0)
//		{
//			count += (v1[retleft] - v2[i]);
//		}
//		else
//		{
//			if (retleft == v1.size() - 1) 
//			{
//				if (v2[i] > v1[retleft])
//				{
//					count += v2[i] - v1[retleft];
//				}
//				else
//				{
//					count += min(v2[i] - v1[retleft - 1], v1[retleft] - v2[i]);
//				}
//				
//			}
//			else
//			{
//				count += min(v2[i] - v1[retleft - 1], v1[retleft] - v2[i]);
//			}
//			
//		}
//	
//	}
//	cout << count;
//
//	return 0;
//}