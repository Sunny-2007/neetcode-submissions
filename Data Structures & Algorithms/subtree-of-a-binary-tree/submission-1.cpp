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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root == nullptr) return false;
        return (isSame(root, subRoot) || isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot));
    }
private:
    bool isSame(TreeNode* a, TreeNode* b) {
        //base case
        if (a == nullptr && b == nullptr) return true;
        if (a == nullptr || b == nullptr) return false;
        return (a->val == b->val && isSame(a->left, b->left) && isSame(a->right, b->right));
    }
};
