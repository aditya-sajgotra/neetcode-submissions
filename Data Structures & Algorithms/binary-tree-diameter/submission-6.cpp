/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
   public:
    int res = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        HoT(root);
        return res;
        
    }
    int HoT(TreeNode* root){
        if(root == NULL){
            return 0;
        }
        int depL = HoT(root->left);
        int depR = HoT(root -> right);
        res = max(res,depL+depR);
        return 1 + max(depL,depR);
    }
};
