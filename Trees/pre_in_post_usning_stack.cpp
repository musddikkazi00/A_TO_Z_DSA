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
    vector<int> postorderTraversal(TreeNode* root) {
           
           if(root==NULL){
               return {};
           }

          vector<int> pre;
          vector<int>in;
          vector<int>post;

          stack<pair<TreeNode*,int>>st;

          st.push({root,1});

          while(!st.empty()){
            auto it = st.top();
             int num = st.top().second;

             if(num == 1){
                 pre.push_back(it.first->val);
                 st.top().second = num+1;

                 if(it.first->left!=NULL){
                   st.push({it.first->left,1});
                 }
             }
             else if(num == 2){
                 in.push_back(it.first->val);
                 st.top().second = num+1;

                 if(it.first->right != NULL){
                     st.push({it.first->right,1});
                 }
             }
             else{
                  post.push_back(it.first->val);
                  st.pop();
             }
               
          }

          return post;
    
    }
};