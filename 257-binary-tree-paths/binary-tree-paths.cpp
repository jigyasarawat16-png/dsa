
class Solution {
public:
    vector<string> ans;

    void solve(TreeNode* root, string path) {
        if(root == NULL) return;

        path += to_string(root->val);

        if(root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }

        path += "->";

        solve(root->left, path);
        solve(root->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        solve(root, "");
        return ans;
    }
};
