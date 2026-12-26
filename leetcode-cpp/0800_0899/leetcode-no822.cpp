// problem: https://leetcode.cn/problems/card-flipping-game/?envType=problem-list-v2&envId=OOhHf3Bc#include <iostream>
#include <algorithm>
#include <unordered_set>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int flipgame(vector<int> &fronts, vector<int> &backs) {
        int n = fronts.size();
        int mx_size = 2100;
        vector<bool> forbiden(mx_size);
        for (int i = 0; i < n; ++i)
            if (fronts[i] == backs[i]) forbiden[fronts[i]] = true;
        int res = mx_size;
        for (const auto num: fronts)
            if (not forbiden[num]) res = min(res, num);
        for (const auto num: backs)
            if (not forbiden[num]) res = min(res, num);
        return res == mx_size ? 0 : res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.flipgame(temp_vector({1, 2, 4, 4, 7}), temp_vector({1, 3, 4, 1, 3})) << endl;
    cout << test.flipgame(temp_vector({1}), temp_vector({1})) << endl;
}

//
// Created By jing At 2026-11-20 11:25
//
