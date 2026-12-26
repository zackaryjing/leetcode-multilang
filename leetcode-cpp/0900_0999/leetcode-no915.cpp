// problem: https://leetcode.cn/problems/partition-array-into-disjoint-intervals/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int partitionDisjoint(vector<int> &nums) {
        int n = nums.size();
        vector mn(n + 1,INT_MAX);
        for (int j = n - 1; j >= 0; --j) {
            mn[j] = min(mn[j + 1], nums[j]);
        }
        // show_vector(mn);
        int mx = -1;
        for (int i = 0 ; i < n; ++i) {
            mx = max(mx, nums[i]);
            if (mx < mn[i + 1]) {
                return i + 1;
            }
        }
        return 0;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.partitionDisjoint(temp_vector({5, 0, 3, 8, 6})) << endl;
    cout << test.partitionDisjoint(temp_vector({1, 1, 1, 0, 6, 12})) << endl;
}

//
// Created By jing At 2026-11-16 21:29
//
