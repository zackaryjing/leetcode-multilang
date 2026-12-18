// problem:     https://leetcode.cn/problems/get-watched-videos-by-your-friends/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <c++/14/unordered_map>
#include <deque>
#include <iostream>
#include <ranges>
#include <unordered_set>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>> &watchedVideos, vector<vector<int>> &friends, int id,
                                          int level) {
        deque<int> toVis;
        int n = watchedVideos.size();
        vector<int> vis(n);
        toVis.push_back(id);
        vis[id] = true;
        int l = 0;
        unordered_map<string, int> videos;
        while (not toVis.empty()) {
            int m = toVis.size();
            if (l == level) {
                for (int cf: toVis) {
                    for (const auto &v: watchedVideos[cf]) {
                        videos[v]++;
                    }
                }
                vector<pair<string, int>> res(videos.begin(), videos.end());
                ranges::sort(res, [](const auto &a, const auto &b) -> bool {
                    return (a.second != b.second ? a.second < b.second : a.first < b.first);
                });
                auto keys = res | views::keys | ranges::to<vector>();
                return keys;
            }
            for (int j = 0; j < m; ++j) {
                int cur = toVis.front();
                toVis.pop_front();
                for (const auto &f: friends[cur]) {
                    if (vis[f]) continue;
                    vis[f] = true;
                    toVis.push_back(f);
                }
            }
            l++;
        }
        return {};
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    show_vector(test.watchedVideosByFriends(
    temp_vector({temp_vector({"A", "B"}), temp_vector({"C"}), temp_vector({"B", "C"}), temp_vector({"D"})}),
    temp_vector({temp_vector({1, 2}), temp_vector({0, 3}), temp_vector({0, 3}), temp_vector({1, 2})}), 0, 1));
    show_vector(test.watchedVideosByFriends(
    temp_vector({temp_vector({"A", "B"}), temp_vector({"C"}), temp_vector({"B", "C"}), temp_vector({"D"})}),
    temp_vector({temp_vector({1, 2}), temp_vector({0, 3}), temp_vector({0, 3}), temp_vector({1, 2})}), 0, 2));
}

//
// Created By jing At 2026-12-02 17:54
//
