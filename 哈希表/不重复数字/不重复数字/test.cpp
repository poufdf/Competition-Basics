#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<unordered_set>
#include<unordered_map>
#include<vector>
using namespace std;

int main()
{
	int T;
	cin >> T;
	while (T--)
	{
		ios::sync_with_stdio(false);
		cin.tie(0);
		int n;
		cin >> n;
		vector<int> v(n);
		unordered_map<int,int> ump;
		for (int i = 0; i < n; i++)
		{
			cin >> v[i];
		}
		for (int i = 0; i < n; i++)
		{
			ump[v[i]]++;
			if (ump[v[i]] == 1)
			{
				cout << v[i] << ' ';
			}
		}
		cout << endl;
	}
	return 0;
}


//输出的数据不是按原顺序来的
//int main()
//{
//    int T;
//    cin >> T;
//    while (T--)
//    {
//        int n;
//        cin >> n;
//        unordered_set<int> s;
//        for (int i = 0; i < n; i++)
//        {
//            int a;
//            cin >> a;
//            s.insert(a);
//        }
//
//        for (auto& x : s)
//        {
//            cout << x << ' ';
//        }
//        cout << endl;
//    }
//
//    return 0;
//}