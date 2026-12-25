class Solution {
public:

    struct Info {
        int straightPathSum = 0;
        int maxPathSum = INT_MIN;
    };

    Info solve(TreeNode* root) {

        if(root == NULL) {
            return Info();
        }

        auto leftans = solve(root->left);
        auto rightans = solve(root->right);

        Info ans;

        // Maximum straight path starting from current node
        ans.straightPathSum = root->val +
            max(0, max(leftans.straightPathSum,
                       rightans.straightPathSum));

        // Maximum path anywhere in the current subtree
        ans.maxPathSum = max({
            leftans.maxPathSum,
            rightans.maxPathSum,
            root->val +
            max(0, leftans.straightPathSum) +
            max(0, rightans.straightPathSum)
        });

        return ans;
    }

    int maxPathSum(TreeNode* root) {
        return solve(root).maxPathSum;
    }
};