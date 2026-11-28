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
    bool hasPathSum(TreeNode* root, int targetSum) {
       if(!root){
        return false;
       }
       if(targetSum == root->val && (!root->left && !root->right)){
        return true;
       }

       int sum {targetSum - root->val};

       if(hasPathSum(root->left, sum)){
          return true;
       }

       if(hasPathSum(root->right, sum)){
          return true;
       }

       return false;
    }
};