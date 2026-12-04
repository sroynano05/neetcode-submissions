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
    int goodNodes(TreeNode* root) {
        return Dfs(root,root->val);
    }
    int  Dfs(TreeNode *root ,int mx){
        if(root==nullptr) return 0;
        int g=(root->val>=mx)?1:0;
        int nextMax=max(root->val,mx);
        return  g+Dfs(root->left,nextMax)+Dfs(root->right,nextMax);
    }
};
