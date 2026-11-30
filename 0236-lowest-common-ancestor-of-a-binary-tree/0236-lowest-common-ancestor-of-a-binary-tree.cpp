/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* dfs(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root)return nullptr;
        TreeNode*lt=dfs(root->left,p,q);
        TreeNode*rt=dfs(root->right,p,q);
        if(p->val==root->val)return p;
        if(q->val==root->val)return q;
        if(lt && rt){
            return root;
        }
        return lt?lt:rt;
        
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return dfs(root,p,q);
    }
};