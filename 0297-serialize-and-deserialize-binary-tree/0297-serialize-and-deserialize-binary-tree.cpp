class Codec {
private:
    void buildString(TreeNode* root, string& s) {
        if (!root) {
            s += "# ";
            return;
        }
        s += to_string(root->val) + " ";
        buildString(root->left, s);
        buildString(root->right, s);
    }

    TreeNode* buildTree(const string& data, int& idx) {
        if (idx >= data.size()) return NULL;

        if (data[idx] == '#') {
            idx += 2;
            return NULL;
        }

        int sign = 1;
        if (data[idx] == '-') {
            sign = -1;
            idx++;
        }

        int num = 0;
        while (idx < data.size() && data[idx] != ' ') {
            num = num * 10 + (data[idx] - '0');
            idx++;
        }
        idx++;

        TreeNode* root = new TreeNode(num * sign);
        root->left = buildTree(data, idx);
        root->right = buildTree(data, idx);
        return root;
    }

public:
    string serialize(TreeNode* root) {
        string s = "";
        buildString(root, s);
        return s;
    }

    TreeNode* deserialize(string data) {
        int idx = 0;
        return buildTree(data, idx);
    }
};