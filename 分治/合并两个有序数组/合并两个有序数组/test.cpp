#define _CRT_SECURE_NO_WARNINGS
//https://leetcode.cn/problems/merge-sorted-array/description/
#include<iostream>
#include<vector>
using namespace std;


class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> v(m + n);
        int cur1 = 0;
        int cur2 = 0;
        int i = 0;
        while (cur1 < m && cur2 < n)
        {
            if (nums1[cur1] < nums2[cur2])
            {
                v[i] = nums1[cur1];
                cur1++;
                i++;
            }
            else
            {
                v[i] = nums2[cur2];
                cur2++;
                i++;
            }
        }
        while (cur1 < m)
        {
            v[i] = nums1[cur1];
            cur1++;
            i++;
        }
        while (cur2 < n)
        {
            v[i] = nums2[cur2];
            cur2++;
            i++;
        }
        for (int j = 0; j < (m + n); j++)
        {
            nums1[j] = v[j];
        }
    }
};