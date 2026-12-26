// problem: https://leetcode.cn/problems/xor-queries-of-a-subarray/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    vector<int> xorQueries(vector<int> &arr, vector<vector<int>> &queries) {
        int cur = 0;
        const int m = queries.size();
        for (auto &num: arr) cur ^= num, num = cur;
        vector<int> res;
        res.reserve(m);
        for (const auto &query: queries) {
            int left = 0, right = 0;
            if (query[0] > 0) left = arr[query[0] - 1];
            right = arr[query[1]];
            res.push_back(right ^ left);
        }
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    show_vector(test.xorQueries(temp_vector({1, 3, 4, 8}), temp_vector({temp_vector({0, 1}), temp_vector({1, 2}),
                                                                        temp_vector({0, 3}), temp_vector({3, 3})})));
}

//
// Created By jing At 2026-12-02 16:54
//
