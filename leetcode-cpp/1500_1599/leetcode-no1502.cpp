// problem:
// https://leetcode.cn/problems/can-make-arithmetic-progression-from-sequence/description/?envType=problem-list-v2&envId=FeuPdeiM
#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    bool canMakeArithmeticProgression(vector<int> &arr) {
        ranges::sort(arr);
        int delta = arr[1] - arr[0];
        int n = arr.size();
        for (int i = 2; i < n; ++i) {
            if (arr[i] - arr[i - 1] != delta) {
                return false;
            }
        }
        return true;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
}

//
// Created By Zackary Jing At 2026-07-25 21:46
//
