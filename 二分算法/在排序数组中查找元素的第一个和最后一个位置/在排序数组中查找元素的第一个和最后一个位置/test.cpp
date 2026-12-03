#define _CRT_SECURE_NO_WARNINGS
//https://leetcode.cn/problems/find-first-and-last-position-of-element-in-sorted-array/description/
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        //数组为空要特殊处理，不然后面会越界访问
        if (right == -1)
        {
            return { -1,-1 };
        }
        int mid = 0;
        //查找第一个，不断向左区间靠近
        while (left < right)
        {
            mid = (left + right) / 2;
            if (nums[mid] >= target)
            {
                right = mid;
            }
            else
            {
                left = mid + 1;
            }
        }
        int retleft = 0;
        if (nums[left] == target)
        {
            retleft = left;
        }
        //如果左边第一个都找不到，说明数组中根本没有这个元素。
        else
        {
            return { -1,-1 };
        }
        left = 0;
        right = nums.size() - 1;
        //查找最后一个，不断向右区间靠近
        while (left < right)
        {
            mid = (left + right + 1) / 2;//以[2,2]为例判断，后面left值为mid，因此mid的值不能为left,否则就会陷入死循环。
            if (nums[mid] <= target)
            {
                left = mid;
            }
            else
            {
                right = mid - 1;
            }

        }
        return { retleft,left };
    }
};