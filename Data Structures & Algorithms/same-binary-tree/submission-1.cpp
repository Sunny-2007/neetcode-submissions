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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> tree_p;
        vector<int> tree_q;
        queue<TreeNode*> t;
        if(p == nullptr && q == nullptr) return true;
        if(p == nullptr) return false;
        if(q == nullptr) return false;
        TreeNode sentinal = TreeNode(-101);
        t.push(p);
        while(!t.empty()) {
            TreeNode* node = t.front();
            tree_p.push_back(node->val);
            t.pop();
            if(node == &sentinal) continue;
            if(node->left != nullptr) {
                t.push(node->left);
            }
            else {
                t.push(&sentinal);
            }
            if(node->right != nullptr) {
                t.push(node->right);
            }
            else {
                t.push(&sentinal);
            }
        }
        t.push(q);
        while(!t.empty()) {
            TreeNode* node = t.front();
            tree_q.push_back(node->val);
            t.pop();
            if(node == &sentinal) continue;
            if(node->left != nullptr) {
                t.push(node->left);
            }
            else {
                t.push(&sentinal);
            }
            if(node->right != nullptr) {
                t.push(node->right);
            }
            else {
                t.push(&sentinal);
            }
        }
        for(int i = 0; i < tree_p.size(); ++i) {
            cerr << tree_p[i] << " \n"[i == tree_p.size()-1];
        }
        for(int i = 0; i < tree_q.size(); ++i) {
            cerr << tree_q[i] << " \n"[i == tree_q.size()-1];
        }
        if(tree_p.size() != tree_q.size()) return false;
        for(int i = 0; i < tree_p.size(); ++i) {
            if(tree_p[i] != tree_q[i]) return false;
        }
        return true;
    }
};
