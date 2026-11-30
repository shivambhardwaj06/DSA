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

    TreeNode* buildTree(vector<string>& nodes, int& idx) {
        if (idx >= nodes.size() || nodes[idx] == "#") {
            idx++;
            return NULL;
        }
        TreeNode* root = new TreeNode(stoi(nodes[idx++]));
        root->left = buildTree(nodes, idx);
        root->right = buildTree(nodes, idx);
        return root;
    }

public:
    string serialize(TreeNode* root) {
        string s = "";
        buildString(root, s);
        return s;
    }

    TreeNode* deserialize(string data) {
        vector<string> nodes;
        stringstream ss(data);
        string token;
        while (ss >> token) {
            nodes.push_back(token);
        }
        int idx = 0;
        return buildTree(nodes, idx);
    }
};