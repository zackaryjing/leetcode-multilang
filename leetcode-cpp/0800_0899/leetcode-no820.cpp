// problem: https://leetcode.cn/problems/short-encoding-of-words/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int minimumLengthEncoding(vector<string> &words) {
        for (auto &word: words) {
            ranges::reverse(word);
        }
        ranges::sort(words);
        int n = words.size();
        int res = 0;
        for (int i = 0; i < n - 1; ++i) {
            if (not words[i + 1].starts_with(words[i])) {
                res += words[i].size() + 1;
            }
        }
        res += words.back().size() + 1;
        return res;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.minimumLengthEncoding(temp_vector({"time","me","bell"})) << endl;
    cout << test.minimumLengthEncoding(temp_vector({"t"})) << endl;
}

//
// Created By jing At 11:04
//
