#define _CRT_SECURE_NO_WARNINGS
//https://ac.nowcoder.com/acm/problem/235558

#include<iostream>
#include<vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    vector<int> v;
    int n = 0;
    cin >> n;
    int a;
    for (int i = 0; i < n; i++)
    {
        cin >> a;
        v.push_back(a);
    }
    int q = 0;
    cin >> q;
    while (q--)
    {
        int left = 0;
        int right = v.size() - 1;
        int retleft = 0;
        int retright = 0;
        int x = 0;
        int y = 0;
        cin >> x >> y;
        while (left < right)
        {
            int mid = (left + right) / 2;
            if (v[mid] >= x)
            {
                right = mid;
            }
            else
            {
                left = mid + 1;
            }
        }
        //一定要判断最后的结果有没有找到
        if (v[left] != x)//没找到的多种情况
        {
            if (x > v[v.size() - 1])
            {
                cout << 0 << '\n';
                continue;
            }
            else
            {
                retleft = left;
            }
            //if (x > v[v.size() - 1])
            //{
            //    cout << 0 << '\n';
            //    continue;
            //}
            //else if (x < v[0])
            //{
            //    retleft = 0;
            //}
            //else //x值的大小在区间内，但x不存在于区间,比如[1,5,7,9],x == 3
            //{
            //    retleft = left;
            //}

        }
        else
        {
            retleft = left;
        }
        left = 0;
        right = v.size() - 1;
        while (left < right)
        {
            int mid = (left + right + 1) / 2;
            if (v[mid] <= y)
            {
                left = mid;
            }
            else
            {
                right = mid - 1;
            }

        }
        if (v[right] != y)
        {
            if (y < v[0])
            {
                cout << 0 << '\n';
                continue;
            }
            else
            {
                retright = right;
            }
            //if (y > v[v.size() - 1])
            //{
            //    retright = v.size() - 1;
            //}
            //else if (y < v[0])
            //{
            //    cout << 0 << '\n';
            //    continue;
            //}
            //else
            //{
            //    retright = right;
            //}
        }
        else
        {
            retright = right;
        }
        cout << retright - retleft + 1 << '\n';


    }
    return 0;
}