// problem: https://leetcode.cn/problems/top-k-frequent-words/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <c++/15/unordered_map>
#include <c++/15/unordered_set>
#include <iostream>
#include <ranges>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    vector<string> topKFrequent(vector<string> &words, int k) {
        unordered_map<string, int> cnts;
        for (const auto &word: words) cnts[word]++;
        vector<pair<int, string>> rcnts;
        for (const auto &[w, c]: cnts) rcnts.emplace_back(-c, w);
        ranges::sort(rcnts);
        vector<string> res;
        for (int j = 0; j < k; ++j) res.push_back(rcnts[j].second);
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    show_vector(test.topKFrequent(temp_vector({"i", "love", "leetcode", "i", "love", "coding"}), 2));
}

//
// Created By jing At 2026-11-19 15:45
//
