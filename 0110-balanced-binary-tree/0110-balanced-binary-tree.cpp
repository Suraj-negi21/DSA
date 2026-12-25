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
        auto lh= height(root->left);
        auto rh= height(root->right);
        auto ans=max(lh,rh)+1;
        return ans;

    }
    bool isBalanced(TreeNode* root) {
        if (root==NULL){
        return true;}
        auto lh=height(root->left);
        auto rh=height(root->right);
        if (abs(lh-rh)>1){
          return false;}
        
        return isBalanced(root->left) && isBalanced(root->right);
        
    }
};