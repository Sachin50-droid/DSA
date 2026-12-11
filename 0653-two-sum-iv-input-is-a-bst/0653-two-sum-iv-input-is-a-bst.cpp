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
void storeInOrder(TreeNode* root , vector<int> &inOrder){
    // Base Case
    if(root == NULL){
        return ;
    }
    // LNR
    storeInOrder(root->left , inOrder);

    // N
    inOrder.push_back(root->val);
    // R
    storeInOrder(root->right ,inOrder);




}
    bool findTarget(TreeNode* root, int k) {
        vector<int> inOrder;
        storeInOrder(root , inOrder);

        // find target using two pointers

        int start = 0;
         int end = inOrder.size()-1;
         while(start < end){
            int sum = inOrder[start]+ inOrder[end];
            if(sum == k){
                return true;
            }
            else if (sum > k){
                end--;
            }
            else if (sum < k){
                start++;

            }
         }
         return false;
    }
};