#define _CRT_SECURE_NO_WARNINGS
//https ://ac.nowcoder.com/acm/problem/18386
#include<iostream>

using namespace std;
const int N = 1e6 + 10;
int mp[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    int left = 0;
    int right = 0;
    int size = s.size();
    int count = 0;
    int minlen = 1e9;
    while (right < size)
    {
        mp[s[right] - 'a']++;
        if (mp[s[right] - 'a'] == 1)
        {
            count++;
        }
        while (count == 26)
        {

            mp[s[left] - 'a']--;
            if (mp[s[left] - 'a'] == 0)
            {
                count--;
            }
            int len = right - left + 1;
            if (len < minlen)
            {
                minlen = len;
            }
            left++;
        }
        right++;
    }
    cout << minlen;


    return 0;
}