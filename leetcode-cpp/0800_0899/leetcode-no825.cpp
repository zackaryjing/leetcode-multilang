// problem: https://leetcode.cn/problems/friends-of-appropriate-ages/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution2 {
public:
    int numFriendRequests(vector<int> &ages) {
        int left = 0, right = 0, res = 0;
        const int n = ages.size();
        ranges::sort(ages);
        for (int i = 0; i < n; ++i) {
            int cur = ages[i];
            if (cur <= 14) continue;
            while (left < n and ages[left] <= 0.5 * cur + 7) left++;
            while (right < n - 1 and ages[right + 1] <= cur) right++;
            res += right - left;
        }
        return res;
    }
};


class Solution {
public:
    int numFriendRequests(vector<int> &ages) {
        int limit = 120;
        vector<int> cnt(limit + 1);
        const int n = ages.size();
        for (int i = 0; i < n; ++i) cnt[ages[i]]++;
        int nums = 0;
        int left = 15, right = 14, res = 0;
        for (int i = 15; i <= limit; ++i) {
            if (cnt[i] <= 0) continue;
            while (left <= limit and left <= (i >> 1) + 7) nums -= cnt[left++];
            while (right < limit and right + 1 <= i) nums += cnt[++right];
            res += cnt[i] * (nums - 1);
        }
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.numFriendRequests(temp_vector({16, 16})) << endl;
    cout << test.numFriendRequests(temp_vector({16, 17, 18})) << endl;
    cout << test.numFriendRequests(temp_vector({20, 30, 100, 110, 120})) << endl;
    cout << test.numFriendRequests(temp_vector({118, 14, 7, 63, 103})) << endl;
}

//
// Created By jing At 2026-11-22 17:56
//
