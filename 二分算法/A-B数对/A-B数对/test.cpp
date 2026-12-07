#define _CRT_SECURE_NO_WARNINGS
//https://www.luogu.com.cn/problem/P1102

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
//使用lower_bound和upper_bound 
int main()
{
	int n, c;
	cin >> n >> c;
	vector<int> v(n);
	for (int i = 0; i < n; i++)
	{
		cin >> v[i];
	}
	sort(v.begin(), v.end());
	long long count = 0;
	for (int i = 0; i < n; i++)
	{
		count += (upper_bound(v.begin(), v.end(), v[i] + c) - lower_bound(v.begin(), v.end(), v[i] + c));
	}
	cout << count;
	return 0;
}
 


//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
////使用二分算法
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	int n, c;
//	cin >> n >> c;
//	vector<int> v(n);
//	for (int i = 0; i < n; i++)
//	{
//		cin >> v[i];
//	}
//	sort(v.begin(), v.end());
//	int left = 0;
//	int right = 0;
//	long long count = 0;
//	int retleft = 0;
//	int retright = 0;
//	for (int i = 0; i < n; i++)
//	{
//		left = i;
//		right = n - 1;
//		while (left < right)
//		{
//			int mid = (right + left) / 2;
//			if (v[mid] - v[i] >= c)
//			{
//				right = mid;
//			}
//			else
//			{
//				left = mid + 1;
//			}
//		}
//		//更新结束时一定要判断当前位置上的值是否合法
//		if (v[left] - v[i] != c)
//		{
//			continue;
//		}
//		else
//		{
//			 retleft = left;
//		}
//		left = i;
//		right = n - 1;
//		while (left < right)
//		{
//			int mid = (right + left + 1) / 2;
//			if (v[mid] - v[i] <= c)
//			{
//				left = mid;
//			}
//			else
//			{
//				right = mid - 1;
//			}
//		}
//		 retright = right;
//		count += (retright - retleft + 1);
//
//	}
//	cout << count;
//	return 0;
//}


//#include<iostream>
//#include<algorithm>
//#include<vector>
//
//using namespace std;
//
////利用双指针解决
//int main()
//{	
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	int n, c;
//	cin >> n >> c;
//	vector<int> v(n);
//	for (int i = 0; i < n; i++)
//	{
//		cin >> v[i];
//	}
//	//排序后找符合条件的区间
//	sort(v.begin(), v.end());
//	int left = 0;
//	int right = 0;
//	long long count = 0;
//	for (int i = 0; i < n; i++)
//	{
//		//找第一个v[left] - v[i] >= c的位置
//		while (left < n && v[left] - v[i] < c)
//		{
//			left++;
//		}
//		//找第一个v[right] - v[i] > c的位置
//		while (right < n && v[right] - v[i] <= c)
//		{
//			right++;
//		}
//		//左闭右开，相减刚好为符合条件的个数
//		count += (right - left);
//	}
//	cout << count;
//	return 0;
//}


//第一次写的错误版本
//#include<iostream>
//#include<algorithm>
//#include<vector>
//
//using namespace std;
//
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	int n = 0;
//	int c = 0;
//	int a = 0;
//	cin >> n >> c;
//	vector<int> v;
//	for (int i = 0; i < n; i++)
//	{
//		cin >> a;
//		v.push_back(a);
//	}
//	sort(v.begin(), v.end());
//	int left = 0;
//	int right = v.size() - 1;
//	int count = 0;
//	for (left = 0; left < v.size(); left++)
//	{	
//		right = v.size() - 1;
//		while (left < right)
//		{
//			int mid = (left + right) / 2;
//			if (v[mid] - v[left] > c)
//			{
//				right = mid - 1;
//			}
//			if (v[mid] - v[left] < c)
//			{
//				left++;
//				right = v.size() - 1;
//			}
//			while (v[right] - v[left] == c)
//			{
//				count++;
//				right--;
//			}
//
//		}
//	}
//	cout << count << '\n';
//	return 0;
//}