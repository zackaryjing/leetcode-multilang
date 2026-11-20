// problem:
// https://leetcode.cn/problems/divide-array-in-sets-of-k-consecutive-numbers/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <c++/13/map>
#include <iostream>
#include <ranges>
#include <unordered_map>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution2 {
public:
    bool isPossibleDivide(vector<int> &nums, int k) {
        int n = nums.size();
        if (n % k != 0) return false;
        ranges::sort(nums);
        int m = n / k;
        map<int, int> cnts;
        for (auto num: nums) {
            cnts[num] += 1;
        }
        for (int j = 0; j < m; ++j) {
            int target = cnts.begin()->first;
            for (int i = 0; i < k; ++i) {
                if (not cnts.contains(target)) {
                    return false;
                }
                cnts[target]--;
                if (cnts[target] == 0) {
                    cnts.erase(target);
                }
                target++;
            }
        }
        return true;
    }
};

class Solution {
public:
    bool isPossibleDivide(vector<int> &nums, int k) {
        int n = nums.size();
        if (n % k != 0) return false;
        ranges::sort(nums);
        int m = n / k;
        unordered_map<int, int> debt;
        vector used(n, false);

        int nxtPos = 0;
        for (int j = 0; j < m; ++j) {
            bool nMatch = false;
            int startPos = nxtPos;
            int toHandle = nums[startPos];

            used[startPos] = true;
            int offset = 1;
            int i = startPos + 1;
            for (; i < n; ++i) {
                if (used[i] == false) {
                    if (nums[i] == toHandle + offset) {
                        used[i] = true;
                        offset++;
                        if (offset == k) break;
                    } else if (not nMatch) {
                        nMatch = true;
                        nxtPos = i;
                    }
                }
            }
            if (offset != k) {
                return false;
            }
            if (not nMatch) {
                nxtPos = i + 1;
            }
        }
        return true;
    }
};

// 1 2 3   2 3 4   3 4 5   9 10 11
int main(int argc, char *argv[]) {
    Solution test;
    cout << test.isPossibleDivide(temp_vector({1, 2, 3, 3, 4, 4, 5, 6}), 4) << endl;
    cout << test.isPossibleDivide(temp_vector({3, 2, 1, 2, 3, 4, 3, 4, 5, 9, 10, 11}), 3) << endl;
    cout << test.isPossibleDivide(temp_vector({1, 2, 3, 4}), 3) << endl;
}

//
// Created By jing At 2026-11-13 16:57
//
