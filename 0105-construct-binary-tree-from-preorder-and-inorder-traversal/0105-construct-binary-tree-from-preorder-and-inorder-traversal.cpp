class Solution {
private : 
    int find(vector<int> &inorder, int st,int end , int key){
        for(int i = st; i<=end ; i++){
            if(key==inorder[i]){
                return i;
            }
        }
        return -1 ;
    }
    TreeNode * Tree(vector<int>& preorder, vector<int>& inorder,int start, int end , int index){
        if(start>end) return NULL ;
        TreeNode * root = new TreeNode(preorder[index]);
        int pos = find(inorder,start ,end ,preorder[index]);
        root->left = Tree(preorder,inorder,start,pos-1,index+1);
        root->right = Tree(preorder,inorder,pos+1,end,index+(pos-start)+1);
        return root ;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = inorder.size() ; 
        return Tree(preorder, inorder,0 ,n-1,0);
    }
};