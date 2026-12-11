/*
Given an integer array nums of unique elements, return all possible subsets (the power set).

The solution set must not contain duplicate subsets. Return the solution in any order.

Example 1:

Input: nums = [1,2,3]
Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]

Example 2:

Input: nums = [0]
Output: [[],[0]]

*/
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<vector<int>> result;
    int n;
    vector<vector<int>> subsets(vector<int> &nums)
    {
        n = nums.size();
        vector<int> build;
        recurse(nums, build, 0);
        return result;
    }
    void recurse(vector<int> &nums, vector<int> &build, int start)
    {
        if (start == n)
        {
            result.push_back(build);
            return;
        }

        build.push_back(nums[start]);
        recurse(nums, build, start + 1);
        build.pop_back();
        recurse(nums, build, start + 1);
    }
};