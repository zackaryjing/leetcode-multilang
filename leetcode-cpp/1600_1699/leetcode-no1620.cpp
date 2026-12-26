// problem: https://leetcode.cn/problems/coordinate-with-maximum-network-quality/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    vector<int> bestCoordinate(vector<vector<int>> &towers, int radius) {
        int n = towers.size();
        int mx = towers[0][2];
        int rx = towers[0][0], ry = towers[0][1];
        for (int i = 0; i < n; ++i) {
            int cx = towers[i][0], cy = towers[i][1];
            int level = 0;
            for (int j = 0; j < n; ++j) {
                if (i == j) continue;
                int ox = towers[j][0], oy = towers[j][1];
                int dx = cx - ox, dy = cy - oy;
                double dist = sqrt(dx * dx + dy * dy);
                // cout << "dist: " << dist << endl;
                if (dist > radius) continue;
                level += towers[i][2] + (int) (towers[j][2] / (dist + 1));
            }
            if (mx < level) {
                rx = cx, ry = cy;
                mx = level;
            } else if (mx == level) {
                if (rx <= cx)
                    ry = min(cy, ry);
                else if (cx < rx)
                    rx = cx, ry = cy;
            }
            // cout << "level: " << level << endl;
        }
        if (mx == 0) return {0,0};
        return {rx, ry};
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    show_vector(
    test.bestCoordinate(temp_vector({temp_vector({1, 2, 5}), temp_vector({2, 1, 7}), temp_vector({3, 1, 9})}), 2));

    show_vector(
    test.bestCoordinate(temp_vector({temp_vector({1, 2, 5}), temp_vector({2, 1, 7}), temp_vector({3, 1, 9})}), 2));
}

//
// Created By Zackary Jing At 2026-12-26 00:56
//
