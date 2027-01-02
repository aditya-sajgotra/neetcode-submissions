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
    bool isTreeBalanced = true;
    bool isBalanced(TreeNode* root) {
        if(root == NULL){
            return true;
        }
    HoT(root);
    return isTreeBalanced;
        
    }
    int HoT(TreeNode* root){
        if(root == NULL){
            return 0;
        }
        int depthL = 1 + HoT(root -> left);
        int depthR = 1 + HoT(root -> right);
        if(abs((depthL - depthR)) > 1){
            isTreeBalanced = false;
        }
        return max(depthL,depthR);
    }
};
