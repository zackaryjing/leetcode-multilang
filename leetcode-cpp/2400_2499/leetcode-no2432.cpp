// problem:
// https://leetcode.cn/problems/the-employee-that-worked-on-the-longest-task/description/?envType=problem-list-v2&envId=FeuPdeiM
#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int hardestWorker(int n, vector<vector<int>> &logs) {
        int lastTime = 0, mxTime = 0, res = 0;
        for (const auto &log: logs) {
            int id = log[0], time = log[1], delta = time - lastTime;
            if (delta > mxTime or delta == mxTime and id < res) res = id, mxTime = delta;
            lastTime = time;
        }
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.hardestWorker(
            10, temp_vector({temp_vector({0, 3}), temp_vector({2, 5}), temp_vector({0, 9}), temp_vector({1, 15})}))
         << endl;
    cout << test.hardestWorker(
            26, temp_vector({temp_vector({1, 1}), temp_vector({3, 7}), temp_vector({2, 12}), temp_vector({7, 17})}))
         << endl;
}

//
// Created By Zackary Jing At 2026-07-14 11:32
//
