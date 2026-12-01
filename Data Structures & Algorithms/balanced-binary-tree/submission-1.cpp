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
    bool isBalanced(TreeNode* root) {
        res = 1;
        dfs(root);
        return res;
    }
private:
    int res;
    int dfs(TreeNode* node) {
        if (node == nullptr) return 0;
        int l = dfs(node->left);
        if (l == -1) return -1;
        int r = dfs(node->right);
        if (r == -1) return -1;
        if(max(l, r) - min(l , r) > 1) {
            res = 0;
            return -1;
        }
        return 1 + max(l, r);
    }
};
