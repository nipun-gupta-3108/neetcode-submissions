class Solution {
public:
    bool isSameTree(TreeNode* root1, TreeNode* root2) {
        if(!root1 || !root2) return root1 == root2;

        return (root1->val == root2->val && isSameTree(root1->left, root2->left) && isSameTree(root1->right, root2->right));
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root) return false;

        if(isSameTree(root, subRoot)) return true;

        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
