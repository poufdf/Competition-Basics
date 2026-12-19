#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n,q;
	cin >> n >> q;
	vector<int> v(n);
	for (int i = 0; i < n; i++)
	{
		cin >> v[i];
	}
	sort(v.begin(), v.end());
	while (q--)
	{
		int c, l, r;
		cin >> c >> l >> r;
		if (c == 1)
		{
			vector<int>::iterator it1 = lower_bound(v.begin(), v.end(), l);
			vector<int>::iterator it2 = upper_bound(v.begin(), v.end(), r);
			if (it1 != v.end())
			{
				if (it2 != v.end())
				{
					it2 = it2 - 1;
					while (it1 <= it2)
					{
						(*it1)++;//解引用一个迭代器记得加括号
						it1++;
					}
				}
				else
				{
					while (it1 < it2)
					{
						(*it1)++;
						it1++;
					}
				}
			}
		}
		else
		{
			vector<int>::iterator it1 = lower_bound(v.begin(), v.end(), l);
			vector<int>::iterator it2 = upper_bound(v.begin(), v.end(), r);
			if (it1 != v.end())
			{
				if (it2 != v.end())
				{
					it2 = it2 - 1;
					while (it1 <= it2)
					{
						(*it1)--;
						it1++;
					}
				}
				else
				{
					while (it1 < it2)
					{
						(*it1)--;
						it1++;
					}
				}
			}
		}
		vector<int>::reverse_iterator it = v.rbegin();
		cout << *it << endl;
	}

	return 0;
}