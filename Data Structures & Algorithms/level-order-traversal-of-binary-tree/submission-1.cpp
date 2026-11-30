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
    void helper(TreeNode* node, vector<vector<int>>& nodes, int index) {
        if (!node) return;
        if (nodes.size() <= index) nodes.push_back({node->val});
        else nodes[index].push_back(node->val);
        // ++index;
        helper(node->left, nodes, index + 1);
        helper(node->right, nodes, index + 1);
        // --index;
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        int index = 0;
        vector<vector<int>> result;
        helper(root, result, index);
        return result;
    }
};
