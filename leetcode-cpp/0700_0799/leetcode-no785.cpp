// problem: https://leetcode.cn/problems/is-graph-bipartite/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <c++/15/deque>
#include <c++/15/unordered_set>
#include <iostream>
#include <ranges>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    bool isBipartite(vector<vector<int>> &graph) {
        int n = graph.size();
        vector<deque<int>> toSolve(2);
        vector<int> groups(n);
        vector<bool> vis(n);
        for (int i = 0; i < n; ++i) {
            if (not vis[i]) {
                vis[i] = true;
                toSolve[0].push_back(i);
                while (not(toSolve[0].empty() and toSolve[1].empty())) {
                    for (int i = 0; i < 2; ++i) {
                        int cur = i, last = 1 - i;
                        auto &cq = toSolve[cur];
                        auto &lq = toSolve[last];
                        while (not cq.empty()) {
                            int c = cq.front();
                            cq.pop_front();
                            for (int neightbour: graph[c]) {
                                if (not vis[neightbour]) {
                                    vis[neightbour] = true;
                                    lq.push_back(neightbour);
                                    groups[neightbour] = last;
                                } else {
                                    if (groups[neightbour] != last) {
                                        return false;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.isBipartite(
            temp_vector({temp_vector({1, 2, 3}), temp_vector({0, 2}), temp_vector({0, 1, 3}), temp_vector({0, 2})}))
         << endl;
    cout << test.isBipartite(
            temp_vector({temp_vector({1, 3}), temp_vector({0, 2}), temp_vector({1, 3}), temp_vector({0, 2})}))
         << endl;
    cout << test.isBipartite(temp_vector({{},
                                          temp_vector({2, 4, 6}),
                                          temp_vector({1, 4, 8, 9}),
                                          temp_vector({7, 8}),
                                          temp_vector({1, 2, 8, 9}),
                                          temp_vector({6, 9}),
                                          temp_vector({1, 5, 7, 8, 9}),
                                          temp_vector({3, 6, 9}),
                                          temp_vector({2, 3, 4, 6, 9}),
                                          temp_vector({2, 4, 5, 6, 7, 8})}))
         << endl;
}

//
// Created By jing At 2026-11-20 20:52
//
