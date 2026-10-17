/*
You are given an array nums of distinct positive integers. You need to sort the array in increasing order based on the sum of the digits of each number. If two numbers have the same digit sum, the smaller number appears first in the sorted order.

Return the minimum number of swaps required to rearrange nums into this sorted order.

A swap is defined as exchanging the values at two distinct positions in the array.

Input: nums = [18,43,34,16]

Output: 2

Explanation:

    Compute the digit sum for each integer: [1 + 8 = 9, 4 + 3 = 7, 3 + 4 = 7, 1 + 6 = 7] → [9, 7, 7, 7]
    Sort the integers based on digit sum: [16, 34, 43, 18]. Swap 18 with 16, and swap 43 with 34 to obtain the sorted order.
    Thus, the minimum number of swaps required to rearrange nums is 2.

*/
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    struct comparator
    {
        bool operator()(int a, int b)
        {
            int asum = 0, bsum = 0, c = a, d = b;
            while (c || d)
            {
                asum += c % 10;
                c /= 10;
                bsum += d % 10;
                d /= 10;
            }
            if (asum == bsum)
                return a < b;
            return asum < bsum;
        }
    };
    int minSwaps(vector<int> &nums)
    {
        int n = nums.size();
        unordered_map<int, int> indices;
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++)
        {
            indices[nums[i]] = i;
        }
        sort(nums.begin(), nums.end(), comparator());

        int swaps = 0;
        for (int i = 0; i < n; i++)
        {
            if (visited[i] || indices[nums[i]] == i)
                continue;

            int j = i, cycleSize = 0;
            while (!visited[j])
            {
                visited[j] = true;
                cycleSize++;
                j = indices[nums[j]];
            }

            if (cycleSize > 0)
                swaps += cycleSize - 1;
        }

        return swaps;
    }
};