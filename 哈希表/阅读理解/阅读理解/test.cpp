#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<set>
#include<unordered_map>

using namespace std;


int main()
{
	int n;
	cin >> n;
	unordered_map<string, set<int>> ump;//set存某个单词出现在哪几篇
	for (int i = 1; i <= n; i++)
	{
		int l;
		cin >> l;
		while (l--)
		{
			string s;
			cin >> s;
			ump[s].insert(i);
		}
	}
	int m;
	cin >> m;
	while (m--)
	{
		string s;
		cin >> s;
		//通过这个单词遍历它对应的set
		for (auto& x : ump[s])
		{
			cout << x << ' ';
		}
		cout << endl;
	}
	return 0;
}