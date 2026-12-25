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
        if(root==NULL)return 0;
        auto leftans=height(root->left);
        auto rightans=height(root->right);
        auto ans=max(leftans,rightans)+1;
        return ans;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL)return 0;
        auto lh=height(root->left);
        auto rh=height(root->right);
        auto ans=lh+rh;
        return max(ans,max(diameterOfBinaryTree(root->left),diameterOfBinaryTree(root->right)));
        
    }
};