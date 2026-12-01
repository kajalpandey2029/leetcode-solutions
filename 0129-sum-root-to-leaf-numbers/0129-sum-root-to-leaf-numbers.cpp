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
    int sumNumbers(TreeNode* root) {
        return funjohmechahiye(root, 0);
    }
    int funjohmechahiye(TreeNode* node, int cur) {//depthfirstsearch hai
        if (node == nullptr) {
            return 0;
        }
        cur = cur * 10 + node->val;
        if (node->left == nullptr && node->right == nullptr) {
            return cur;
        }
        return funjohmechahiye(node->left, cur) + funjohmechahiye(node->right, cur);
    }
};
