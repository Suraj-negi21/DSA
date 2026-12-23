class Solution {
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        if (postorder.empty()) return nullptr;

        int n = postorder.size();

        TreeNode* root = new TreeNode(postorder[n - 1]);

        int leftsubtree = 0;

        for (int val : inorder) {
            if (val == root->val) break;
            leftsubtree++;
        }

        vector<int> postleft, postright;
        vector<int> inleft, inright;

        for (int i = 0; i < leftsubtree; i++) {
            postleft.push_back(postorder[i]);
        }

        for (int i = leftsubtree; i < n - 1; i++) {
            postright.push_back(postorder[i]);
        }

        for (int i = 0; i < leftsubtree; i++) {
            inleft.push_back(inorder[i]);
        }

        for (int i = leftsubtree + 1; i < n; i++) {
            inright.push_back(inorder[i]);
        }

        root->left = buildTree(inleft, postleft);
        root->right = buildTree(inright, postright);

        return root;
    }
};