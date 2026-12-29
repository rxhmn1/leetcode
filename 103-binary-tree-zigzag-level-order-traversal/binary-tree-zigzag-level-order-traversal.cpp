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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==NULL)return ans;
        queue<TreeNode*> q;
        q.push(root);
        bool flag=true;
        while(!q.empty()){
            int s=q.size();
            vector<int>level;
            while(s--){
                TreeNode* t=q.front();
                level.push_back(t->val);
                q.pop();
                if(t->left!=NULL)q.push(t->left);
                if(t->right!=NULL)q.push(t->right);
            }
            if(!flag)reverse(level.begin(),level.end());
                ans.push_back(level);
                flag=!flag;
            }
        return ans;
    }
    
};