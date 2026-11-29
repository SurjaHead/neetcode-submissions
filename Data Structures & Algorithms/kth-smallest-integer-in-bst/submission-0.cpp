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

    int kthSmallest(TreeNode* root, int k) {
        vector<int> sorted = inorderTraversal(root);
        return sorted[k-1];
    }

    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> result;
        if (root == nullptr) return {};
        vector<int> left = inorderTraversal(root->left);
        result.insert(result.end(), left.begin(), left.end()); // for a single value use push_back() but for a range use insert()
        result.push_back(root->val);
        vector<int> right = inorderTraversal(root->right);
        result.insert(result.end(), right.begin(), right.end());
        return result;
    }
};
