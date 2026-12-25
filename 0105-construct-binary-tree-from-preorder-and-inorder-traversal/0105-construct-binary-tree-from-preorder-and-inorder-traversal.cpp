class Solution {
public:
    TreeNode* helper(vector<int>&preorder,vector<int>&inorder,int prestart,int preend,int instart,int inend){
        if(prestart>preend){
            return NULL;
        }
        auto root=new TreeNode(preorder[prestart]);
        auto leftsubtree=0;
        for(int i=instart;i<=inend;i++){
            if(inorder[i]==root->val){
                leftsubtree=i;
                break;
            }
        }
        auto leftsubbbb=leftsubtree-instart;
        root->left=helper(preorder,inorder,prestart+1,prestart+leftsubbbb,instart,leftsubtree-1);
        root->right=helper(preorder,inorder,prestart+leftsubbbb+1,preend,leftsubtree+1,inend);
        return root;


    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

       int n=preorder.size();
       return helper(preorder,inorder,0,n-1,0,n-1);

    }
};