class Solution {
private:
    void preorder(TreeNode* root, vector<int>& ans) {
        int flag = 0 ;
        while (root) {
            ans.push_back(root->val);
            flag = 0;
            TreeNode* left = root->left;
            if (left) {
                while (left->right != NULL) {
                    if (left->right == root) {
                        flag = 1;
                        break;
                    }
                    left = left->right;
                }
                if (flag == 0) {

                    left->right = root;
                    root = root->left;
                }
                if (flag == 1) {
                    left->right = NULL;
                    root=root->right ; 
                    ans.pop_back();
                }
            } else {
                root = root->right;
            }
        }
    }
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;
        preorder(root, result);
        return result;
    }
};