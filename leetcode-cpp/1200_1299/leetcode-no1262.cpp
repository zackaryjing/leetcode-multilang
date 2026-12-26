// problem: https://leetcode.cn/problems/greatest-sum-divisible-by-three/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution2 {
public:
    int maxSumDivThree(vector<int> &nums) {
        long long a1 = INT_MAX, a2 = INT_MAX, b1 = INT_MAX, b2 = INT_MAX;
        long long s = 0;
        for (auto num: nums) {
            s += num;
            if (num % 3 == 1) {
                if (num < a1) {
                    a2 = a1;
                    a1 = num;
                } else if (num < a2) {
                    a2 = num;
                }
            } else if (num % 3 == 2) {
                if (num < b1) {
                    b2 = b1;
                    b1 = num;
                } else if (num < b2) {
                    b2 = num;
                }
            }
        }
        if (s % 3 == 0) {
            return s;
        }
        if (s % 3 == 1) {
            return max(0LL, max(s - a1, s - b1 - b2));
        }
        if (s % 3 == 2) {
            return max(0LL, max(s - a1 - a2, s - b1));
        }
        return 0;
    }
};


class Solution {
public:
    int maxSumDivThree(vector<int> &nums) {
        long long a1 = INT_MAX, a2 = INT_MAX, b1 = INT_MAX, b2 = INT_MAX, s = 0;
        for (auto num: nums) {
            s += num;
            switch (num % 3) {
                case 1: {
                    if (num < a1)
                        a2 = a1, a1 = num;
                    else if (num < a2)
                        a2 = num;
                    break;
                }
                case 2: {
                    if (num < b1)
                        b2 = b1, b1 = num;
                    else if (num < b2)
                        b2 = num;
                }
            }
        }
        switch (s % 3) {
            case 0:
                return s;
            case 1:
                return max(0LL, max(s - a1, s - b1 - b2));
            case 2:
                return max(0LL, max(s - a1 - a2, s - b1));
        }
        return 0;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.maxSumDivThree(temp_vector({3, 6, 5, 1, 8})) << endl;
    cout << test.maxSumDivThree(temp_vector({4})) << endl;
    cout << test.maxSumDivThree(temp_vector({1, 2, 3, 4, 4})) << endl;
}

//
// Created By jing At 2026-12-02 23:14
//
