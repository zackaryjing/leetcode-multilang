// problem:
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    int balancedString(string s) {
        const int n = s.size();
        const int k = n / 4;
        vector<int> cnt('Z');
        for (int i = 0; i < n; ++i) cnt[s[i]]++;
        auto valid = [&cnt, &k]() -> bool {
            return cnt['Q'] <= k and cnt['W'] <= k and cnt['E'] <= k and cnt['R'] <= k;
        };
        if (valid()) return 0;
        int res = n, left = 0, right = 0;
        while (left <= right) {
            while (right < n and not valid()) cnt[s[right++]]--;
            if (not valid()) break;
            res = min(res, right - left);
            cnt[s[left++]]++;
        }
        return res;
    }
};


int main(int argc, char *argv[]) {
    Solution test;
    cout << test.balancedString("QWER") << endl;
    cout << test.balancedString("QQWE") << endl;
    cout << test.balancedString("QQQE") << endl;
    cout << test.balancedString("QQQQ") << endl;
    cout << test.balancedString("WWQQRRRRQRQQ") << endl;
    cout << test.balancedString("WQWRQQQW") << endl;
}

//
// Created By jing At 2026-12-03 21:04
//
