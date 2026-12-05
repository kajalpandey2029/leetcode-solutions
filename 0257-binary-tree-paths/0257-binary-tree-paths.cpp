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
    vector<string> reqAns;
    vector<string> path;
    void dfs(TreeNode* node){
        if(node == NULL)return;
        path.push_back(to_string(node->val));
        if(!node->left && !node->right){
            string s = "";
            for(int i=0; i<path.size();i++){
                if(i>0) s += "->";
                s += path[i];
            }
            reqAns.push_back(s);
        }
        dfs(node->left);
        dfs(node->right);
        path.pop_back();
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        dfs(root);
        return reqAns;
    }   
};