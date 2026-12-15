#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;


int main()
{
	int N, C;
	cin >> N >> C;
	vector<int> v(N);
	for (int i = 0; i < N; i++)
	{
		cin >> v[i];
	}
	unordered_map<int, int> ump;
	for (int i = 0; i < N; i++)
	{
		ump[v[i]]++;
	}
	long long count = 0;//计数的时候注意是否超出int范围
	for (int i = 0; i < N; i++)
	{
		int A = v[i] + C;
		count += ump[A];
	}
	cout << count;

	return 0;
}