class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return helper(root, LLONG_MIN, LLONG_MAX);   // no limits at the top
    }

private:
    bool helper(TreeNode* node, long long lo, long long hi) {
        if (!node) return true;                          // empty subtree is valid
        if (node->val <= lo || node->val >= hi) return false;   // node checks itself
        return helper(node->left,  lo, node->val)        // left:  upper limit = this node
            && helper(node->right, node->val, hi);       // right: lower limit = this node
    }
};