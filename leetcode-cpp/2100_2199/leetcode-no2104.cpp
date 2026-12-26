// problem: https://leetcode.cn/problems/sum-of-subarray-ranges/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int> &nums) {
        int left = 0, right = 0;
        int n = nums.size();
        long long res = 0;
        while (left < n) {
            long long mx = nums[left], mn = nums[left];
            right = left + 1;
            while (right < n) {
                mx = max(mx, (long long)nums[right]);
                mn = min(mn, (long long)nums[right]);
                res += (mx - mn);
                ++right;
            }
            ++left;
        }
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.subArrayRanges(temp_vector({1, 2, 3})) << endl;
    cout << test.subArrayRanges(temp_vector({1, 3, 3})) << endl;
    cout << test.subArrayRanges(temp_vector({4, -2, -3, 4, 1})) << endl;
}

//
// Created By jing At 2026-12-04 18:56
//
