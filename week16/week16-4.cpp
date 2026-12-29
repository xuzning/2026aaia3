// week16-4.cpp 學習計畫 Binary Tree 第4題
// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root==nullptr) return nullptr;

        TreeNode*left=invertTree (root->left);
        TreeNode*right=invertTree (root->right);
        root->left=right;
        root->right=left;
        return root;
    }
};
