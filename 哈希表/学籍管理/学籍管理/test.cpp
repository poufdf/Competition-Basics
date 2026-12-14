#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<unordered_map>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int Q;
	cin >> Q;
	unordered_map<string, int> ump;
	while (Q--)
	{
		int a;
		cin >> a;
		if (a == 1)
		{
			string name;
			int score;
			cin >> name >> score;
			ump[name] = score;
			cout << "OK" << endl;
		}
		else if (a == 2)
		{
			string name;
			cin >> name;
			int find = 0;
			for (auto& x : ump)
			{
				if (x.first == name)
				{
					find = 1;
				}
			}
			if (find == 0)
			{
				cout << "Not found" << endl;
			}
			else
			{
				cout << ump[name] << endl;
			}
		}
		else if (a == 3)
		{
			string name;
			cin >> name;
			//int del = 0;
			//for (auto& x : ump)
			//{
			//	if (x.first == name)
			//	{
			//		ump.erase(name);
			//		del = 1;
			//	}
			//}
			unordered_map<string, int>::iterator it = ump.begin();
			it = ump.find(name);
			if (it == ump.end())
			{
				cout << "Not found" << endl;
			}
			else
			{
				ump.erase(name);
				cout << "Deleted successfully" << endl;
			}
		}
		else
		{
			cout << ump.size() << endl;
		}
	}
	return 0;
}