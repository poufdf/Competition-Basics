#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<unordered_map>
//https://www.luogu.com.cn/problem/P3405
using namespace std;


int main()
{
	int n;
	cin >> n;
	unordered_map<string, int> ump;
	long long count = 0;
	while (n--)
	{
		string cites, states;
		cin >> cites >> states;
		cites = cites.substr(0, 2);//从字符串下标为0位置开始截取长度为2的字符串
		//判断是否来自同一个州
		if (cites == states)
		{
			continue;
		}
		count += ump[states + cites];
		ump[cites + states]++;
	}
	cout << count;


	return 0;
}