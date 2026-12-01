/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
private:
    void inorder(TreeNode* root, vector<int>& ans) {
        int flag = 0 ;
        while (root) {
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
                    ans.push_back(root->val);
                    root=root->right ; 
                }
            } else {
                ans.push_back(root->val);
                root = root->right;
            }
        }
    }

public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> result;
        inorder(root, result);
        return result;
    }
};