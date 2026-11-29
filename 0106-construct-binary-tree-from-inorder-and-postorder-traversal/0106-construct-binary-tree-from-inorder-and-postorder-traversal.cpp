class Solution {
private:
    int find(vector<int>& inorder,int start, int end , int target){
        for(int i = start; i <= end  ; i++){
            if(target==inorder[i]){
                return i ;
            }
        }
        return -1 ;
    }
    TreeNode* Tree(vector<int>& inorder, vector<int>& postorder,int start,int end, int idx){
        if(start>end){
            return NULL;
        }
        TreeNode * root = new TreeNode(postorder[idx]);
        int pos  = find(inorder, start, end ,postorder[idx]);
        root->left = Tree(inorder, postorder, start,pos -1, idx-(end-pos)-1);
        root->right = Tree(inorder, postorder, pos+1,end , idx-1);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = postorder.size() ;
        return Tree(inorder,postorder,0,n-1,n-1);
    }
};