// problem: https://leetcode.cn/problems/number-of-matching-subsequences/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <unordered_map>
#include <vector>

#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int numMatchingSubseq(string s, vector<string> &words) {
        auto cCnt = vector<int>(26);
        for (const char c: s) cCnt[c - 'a']++;
        const int n = s.size();
        unordered_map<string, bool> isValid;
        auto isSub = [&s, &cCnt, &n](const string &t) -> bool {
            int i = 0, j = 0;
            const int m = t.size();
            if (n < m) return false;
            auto tcCnt = vector<int>(26);
            for (const char c: t) tcCnt[c - 'a']++;
            for (int k = 0; k < 26; ++k)
                if (cCnt[k] < tcCnt[k]) return false;
            for (; j < m; ++j, ++i) {
                while (i < n and s[i] != t[j]) i++;
                if (i >= n) return false;
            }
            return true;
        };
        int cnt = 0;
        for (const auto &word: words) {
            if (isValid.contains(word)) {
                cnt += isValid[word];
            } else {
                const auto res = isSub(word);
                isValid[word] = res;
                cnt += res;
            }
        }
        return cnt;
    }
};


int main(int argc, char *argv[]) {
    Solution test;
    cout << test.numMatchingSubseq("abcde", temp_vector({"a", "bb", "acd", "ace"})) << endl;
}

//
// Created By jing At 2026-11-22 21:24
//
