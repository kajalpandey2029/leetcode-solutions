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
    int height(TreeNode* root){
        if(!root) return 0;
        return 1 + max(height(root->left), height(root->right));
    }
    void dfs(TreeNode* root, vector<vector<string>>& ans, int currRow, int leftcol, int rightcol ){
        if(!root) return;
        int mid = (leftcol + rightcol)/ 2;
        ans[currRow][mid] = to_string(root->val);
        dfs(root->left, ans, currRow+1, leftcol, mid-1);
        dfs(root->right, ans, currRow+1, mid+1, rightcol);
    }
    vector<vector<string>> printTree(TreeNode* root) {
    int m = height(root);
    int n = (1 << m) - 1;
    vector<vector<string>> ans(m, vector<string>(n, "") );
    dfs(root, ans, 0, 0, n - 1);
    return ans;
    }
};