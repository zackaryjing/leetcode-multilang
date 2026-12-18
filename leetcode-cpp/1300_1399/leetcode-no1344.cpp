// problem: https://leetcode.cn/problems/angle-between-hands-of-a-clock/?envType=problem-list-v2&envId=OOhHf3Bc
#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>
#include "../utils/vector_helper.h"


using namespace std;

class Solution {
public:
    double angleClock(int hour, int minutes) {
        double m = minutes;
        double res = abs((hour % 12 + m / 60) * 360 / 12 - m / 60 * 360);
        return min(res, 360 - res);
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    cout << test.angleClock(12, 0) << endl;
    cout << test.angleClock(3, 15) << endl;
    cout << test.angleClock(4, 50) << endl;
    cout << test.angleClock(1, 57) << endl;
}

//
// Created By jing At 2026-12-18 19:24
//
