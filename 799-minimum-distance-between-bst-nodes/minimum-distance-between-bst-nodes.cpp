class Solution {
public:
    TreeNode*prev = nullptr;
    int mini = INT_MAX;
    void inorder(TreeNode*root){
        if(root==nullptr)
        return;
        inorder(root->left);
        if (prev!=nullptr){
            mini = min(mini, root->val - prev->val);
        }
        prev = root;
        inorder(root->right);
    }
    int minDiffInBST(TreeNode* root) {
        inorder(root);
        return mini;
    }
};