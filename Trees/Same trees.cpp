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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode*>Q1;
        queue<TreeNode*>Q2;
        Q1.push(p);
        Q2.push(q);
        while (!Q1.empty()&&!Q2.empty()){
            TreeNode*pfront = Q1.front();
            Q1.pop();
            TreeNode*qfront = Q2.front();
            Q2.pop();
            if (pfront==nullptr && qfront==nullptr){
                continue;
            }
            if (pfront==nullptr || qfront==nullptr){
                return false;
            }

            if (pfront->val != qfront->val){
                return false;
            }

            Q1.push(pfront->left) ;
            Q1.push(pfront->right);
            Q2.push(qfront->left) ;
            Q2.push(qfront->right);
        }
        return Q1.empty() && Q2.empty();
    }
};
