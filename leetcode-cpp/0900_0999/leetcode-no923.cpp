// problem: https://leetcode.cn/problems/3sum-with-multiplicity/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int threeSumMulti(vector<int> &arr, int target) {
        ranges::sort(arr);
        const int LIMIT = 301;
        vector<long long> cnts(LIMIT);
        for (const auto num: arr) {
            cnts[num]++;
        }
        long long res = 0;
        long long mod = 1000000007;
        for (int i = 0; i <= target; ++i) {
            for (int j = i; j <= target - i - j; ++j) {
                int k = target - i - j;
                if (i == j and j == k) {
                    //  (n)! / (n - 3)!(3)!
                    res += cnts[i] * (cnts[i] - 1) * (cnts[i] - 2) / 6;
                } else if (i == j) {
                    res += cnts[i] * (cnts[i] - 1) * cnts[k] / 2;
                } else if (j == k) {
                    res += cnts[i] * cnts[k] * (cnts[k] - 1) / 2 ;
                } else {
                    res += cnts[i] * cnts[j] * cnts[k];
                }
                // target - i - j  >= j
                res = res % mod;
            }
        }
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.threeSumMulti(temp_vector({1, 1, 2, 2, 2, 2}), 5) << endl;
    cout << test.threeSumMulti(temp_vector({16,51,36,29,84,80,46,97,84,16}), 171) << endl;
}

//
// Created By jing At 2026-11-18 21:25
//
