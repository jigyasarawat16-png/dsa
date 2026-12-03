
class Solution {
public:
    unordered_set<int> s;

    bool findTarget(TreeNode* root, int k) {
        if(root == NULL)
            return false;

        int rem = k - root->val;

        if(s.find(rem) != s.end())
            return true;

        s.insert(root->val);

        return findTarget(root->left, k) ||
               findTarget(root->right, k);
    }
};