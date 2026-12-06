class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return chk(root,LONG_MAX,LONG_MIN);
    }
private:
    bool chk(TreeNode* root, long long mx,long long mn){
        if(root==nullptr) return true;
        if(root->val >=mx||root->val <=mn){
            return false;
        }
        return chk(root->left,root->val,mn) && chk(root->right,mx,root->val);
    }
};