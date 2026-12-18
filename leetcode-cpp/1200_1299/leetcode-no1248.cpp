// problem: https://leetcode.cn/problems/count-number-of-nice-subarrays/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution2 {
public:
    int numberOfSubarrays(vector<int> &nums, int k) {
        int left = 0, right = 0;
        int cur = 0, n = nums.size();
        int res = 0;
        int cnts = 1;
        while (true) {
            while (cur <= k and right < n) {
                if (nums[right] % 2 == 1) {
                    cur++;
                } else if (cur >= k) {
                    cnts++;
                }
                right++;
            }
            if (cur < k) break;
            res += cnts;
            if (nums[left] % 2 == 1) {
                cur--;
                cnts = 1;
            }
            left++;
        }
        return res;
    }
};


class Solution {
public:
    int numberOfSubarrays(vector<int> &nums, int k) {
        int left = 0, right = 0, cur = 0, n = nums.size(), res = 0, cnts = 1;
        while (true) {
            while (right < n and cur <= k)
                if (nums[right++] & 1)
                    cur++;
                else if (cur >= k)
                    cnts++;
            if (cur < k) break;
            res += cnts;
            if (nums[left++] & 1) cur--, cnts = 1;
        }
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.numberOfSubarrays(temp_vector({1, 1, 2, 1, 1}), 3) << endl;
    cout << test.numberOfSubarrays(temp_vector({2, 2, 2, 1, 2, 2, 1, 2, 2, 2}), 2) << endl;
}

//
// Created By jing At 2026-09-11 20:33
//
