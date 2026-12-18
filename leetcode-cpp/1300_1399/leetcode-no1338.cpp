// problem: https://leetcode.cn/problems/reduce-array-size-to-the-half/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <unordered_map>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int minSetSize(vector<int> &arr) {
        unordered_map<int, int> cnts;
        for (const auto num: arr) {
            cnts[num]++;
        }
        auto keys = cnts | views::values | ranges::to<vector>();
        ranges::sort(keys);
        // show_vector(keys);
        int n = arr.size(),m = keys.size();
        int s = 0;
        for (int i = m - 1; i >= 0; --i) {
            s += keys[i];
            if (s >= n / 2) {
                return m - i;
            }
        }
        return n;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.minSetSize(temp_vector({3, 3, 3, 3, 5, 5, 5, 2, 2, 7})) << endl;
    cout << test.minSetSize(temp_vector({7, 7, 7, 7, 7, 7})) << endl;
}

//
// Created By jing At 2026-12-18 16:12
//
