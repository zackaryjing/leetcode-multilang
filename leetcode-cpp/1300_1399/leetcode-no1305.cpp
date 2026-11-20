// problem:
// https://leetcode.cn/problems/all-elements-in-two-binary-search-trees/?envType=problem-list-v2&envId=OOhHf3Bc#include
// <iostream>
#include <algorithm>
#include <ranges>
#include <vector>
#include "../utils/treegenerator.h"
#include "../utils/vector_helper.h"


using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> getAllElements(TreeNode *root1, TreeNode *root2) {
        vector<int> val1, val2;
        auto dfs = [](this auto &&dfs, TreeNode *rt, vector<int> &l) -> void {
            l.push_back(rt->val);
            if (rt->left) dfs(rt->left, l);
            if (rt->right) dfs(rt->right, l);
        };
        if (root1) dfs(root1, val1);
        if (root2) dfs(root2, val2);
        val1.insert(val1.end(), val2.begin(), val2.end());
        ranges::sort(val1);
        return val1;
    }
};

int main(int argc, char *argv[]) {
    Solution test;
    show_vector(test.getAllElements(stringToTreeNode("[1,null,8]"), stringToTreeNode("[8,1]")));
}

//
// Created By jing At 2026-11-13 19:58
//
