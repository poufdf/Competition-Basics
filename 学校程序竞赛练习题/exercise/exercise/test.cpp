#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>

using namespace std;

int main()
{
	int n, q;
	cin >> n >> q;
	vector<int> v(n + 10);
	vector<int> dif(2e5 + 10);
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	while (q--)
	{
		int c, l, r;
		cin >> c >> l >> r;
		if (l > 2e5 + 10)
		{
			continue;
		}
		if (r > 2e5 + 10)
		{
			r = 2e5;
		}
		if (c == 1)
		{
			dif[l]++;
			dif[r + 1]--;
		}
		else
		{
			dif[l]--;
			dif[r + 1]++;
		}
	}
	for (int i = 1; i <= 2e5 + 10; i++)
	{
		dif[i] = dif[i - 1] + dif[i];
	}
	for (int i = 1; i <= n; i++)
	{
		v[i] = v[i] + dif[v[i]];
		cout << v[i] << ' ';
	}
	return 0;
}


















//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//
//int main()
//{
//
//	int n, q;
//	cin >> n >> q;
//	vector<int> v(n+1);
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> v[i];
//	}
//	sort(v.begin(), v.end());
//	vector<int> dif(n + 10);
//	for (int i = 1; i <= n; i++)
//	{
//		dif[i] = v[i] - v[i - 1];
//	}
//	while (q--)
//	{
//		int c, a, b;
//		cin >> c >> a >> b;
//		if (c == 1)
//		{
//			int l = lower_bound(v.begin(), v.end(), a) - v.begin();
//			int r = upper_bound(v.begin(), v.end(), b) - v.begin();
//			if (l >= (int)v.size() && r >= (int)v.size())
//			{
//
//			}
//			else if (l < (int)v.size() && r >= (int)v.size())
//			{
//				dif[l]++;
//			}
//			else
//			{
//				dif[l]++;
//				dif[r]--;
//			}
//			
//		}
//		else
//		{
//			int l = lower_bound(v.begin(), v.end(), a) - v.begin();
//			int r = upper_bound(v.begin(), v.end(), b) - v.begin();
//			if (l >= (int)v.size() && r >= (int)v.size())
//			{
//
//			}
//			else if (l < (int)v.size() && r >= (int)v.size())
//			{
//				dif[l]--;
//			}
//			else
//			{
//				dif[l]--;
//				dif[r]++;
//			}
//			
//		}
//
//	}
//	for (int i = 1; i <= n;i++)
//	{
//		v[i] = v[i - 1] + dif[i];
//		cout << v[i] << ' ';
//	}
//	return 0;
//}



//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int main()
//{
//	int t;
//	cin >> t;
//	while (t--)
//	{
//		int n;
//		cin >> n;
//		vector<int> v(n);
//		for (int i = 0; i < n; i++)
//		{
//			cin >> v[i];
//		}
//		int left = 0;
//		int right = 1;
//		int maxlen = -1e6;
//		while (right < n)
//		{
//			if (left == right)
//			{
//				right++;
//			}
//			if (right == n)
//			{
//				break;
//			}
//			int temp = left;
//			while (temp < right)
//			{
//				if (max(v[right],v[temp]) % min(v[right],v[temp]) == 0)
//				{
//					temp++;
//				}
//				else
//				{	
//					break;
//				}
//			}
//			if (temp == right)
//			{
//				if (right - left == 1)
//				{
//					maxlen = max(maxlen, 0);
//					left = right;
//					right = left + 1;
//				}
//				else
//				{
//					maxlen = max(maxlen, (right - left));
//					left = right;
//					right = left + 1;
//				}
//			}	
//			else
//			{
//				maxlen = max(maxlen, (right - left + 1));
//				right++;
//			}
//		}
//		cout << maxlen << '\n';
//	}
//	return 0;
//}