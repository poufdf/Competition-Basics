#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>

using namespace std;

int main()
{
	int n;
	cin >> n;
	vector<int> v(n + 20);
	for (int i = 1; i <= n; i++)
	{
		cin >> v[i];
	}
	int l = 0;
	int maxsum = -1e9;
	int sum = 0;
	for (int i = 1; i <= n; i++)
	{
		sum += v[i];
		maxsum = max(sum, maxsum);
		if (sum < 0)
		{
			sum = 0;
		}
	}
	cout << maxsum;
	return 0;
}