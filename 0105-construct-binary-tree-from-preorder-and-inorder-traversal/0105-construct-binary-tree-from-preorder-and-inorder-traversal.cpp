class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        if(preorder.empty()) return nullptr;

        auto root = new TreeNode(preorder[0]);

        int leftsubtree = 0;

        for(int val : inorder) {
            if(val == root->val) {
                break;
            }
            leftsubtree++;
        }

        vector<int> preleft, preright;
        vector<int> inleft, inright;

        // Left subtree preorder
        for(int i = 1; i <= leftsubtree; i++) {
            preleft.push_back(preorder[i]);
        }

        // Right subtree preorder
        for(int i = leftsubtree + 1; i < preorder.size(); i++) {
            preright.push_back(preorder[i]);
        }

        // Left subtree inorder
        for(int i = 0; i < leftsubtree; i++) {
            inleft.push_back(inorder[i]);
        }

        // Right subtree inorder
        for(int i = leftsubtree + 1; i < inorder.size(); i++) {
            inright.push_back(inorder[i]);
        }

        root->left = buildTree(preleft, inleft);
        root->right = buildTree(preright, inright);

        return root;
    }
};