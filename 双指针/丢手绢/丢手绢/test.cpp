#define _CRT_SECURE_NO_WARNINGS
//https://ac.nowcoder.com/acm/problem/207040

#include<iostream>

using namespace std;
const int N = 1e5 + 10;
int a[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += a[i];
    }
    int left = 1;
    int right = 1;
    int ret = 0;
    int maxlen = 0;
    int k = 0;
    while (right <= n)
    {
        k += a[right];
        while (2 * k >= sum)
        {
            int slen = k - a[right];
            int rlen = sum - k;
            maxlen = max(slen, rlen);
            k -= a[left];
            left++;
        }

        ret = max(ret, maxlen);
        right++;
    }
    cout << ret << '\n';
    return 0;
}