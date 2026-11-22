// problem: https://leetcode.cn/problems/cheapest-flights-within-k-stops/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <queue>
#include <ranges>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution2 {
public:
    int findCheapestPrice(int n, vector<vector<int>> &flights, int src, int dst, int k) {
        vector costs(n, vector(k + 2, INT_MAX)); // k-arrive costs
        vector<vector<pair<int, int>>> prevs(n); // id price
        int m = flights.size();
        for (int i = 0; i < m; ++i) {
            auto &flight = flights[i];
            prevs[flight[1]].emplace_back(flight[0], flight[2]);
        }
        costs[src][0] = 0;
        for (int i = 1; i <= k + 1; ++i) {
            for (int j = 0; j < n; ++j) {
                auto &prev = prevs[j];
                for (auto p: prev) {
                    if (costs[p.first][i - 1] != INT_MAX) {
                        costs[j][i] = min(costs[j][i], costs[p.first][i - 1] + p.second);
                    }
                }
            }
        }
        int res = INT_MAX;
        for (int i = 0; i <= k + 1; ++i) {
            res = min(res, costs[dst][i]);
        }
        return res == INT_MAX ? -1 : res;
    }
};


class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>> &flights, int src, int dst, int k) {
        vector costs(n, vector(k + 2, INT_MAX)); // k-arrive costs
        vector<vector<pair<int, int>>> nexts(n); // id price
        const int m = flights.size();
        for (int i = 0; i < m; ++i) {
            const auto &flight = flights[i];
            nexts[flight[0]].emplace_back(flight[1], flight[2]);
        }
        costs[src][0] = 0;
        int gmn = INT_MAX;
        for (int i = 1; i <= k + 1; ++i) {
            for (int j = 0; j < n; ++j) {
                if (const int base = costs[j][i - 1]; base < gmn)
                    for (const auto &next = nexts[j]; const auto &[id, price]: next)
                        costs[id][i] = min(costs[id][i], base + price);
            }
            gmn = min(gmn, costs[dst][i]);
        }
        return gmn == INT_MAX ? -1 : gmn;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.findCheapestPrice(
            4,
            temp_vector({temp_vector({0, 1, 100}), temp_vector({1, 2, 100}), temp_vector({2, 0, 100}),
                         temp_vector({1, 3, 600}), temp_vector({2, 3, 200})}),
            0, 3, 1)
         << endl;
    cout << test.findCheapestPrice(
            3, temp_vector({temp_vector({0, 1, 100}), temp_vector({1, 2, 100}), temp_vector({0, 2, 500})}), 0, 2, 1)
         << endl;
    cout << test.findCheapestPrice(
            3, temp_vector({temp_vector({0, 1, 100}), temp_vector({1, 2, 100}), temp_vector({0, 2, 500})}), 0, 2, 0)
         << endl;
}

//
// Created By jing At 2026-11-20 21:41
//
