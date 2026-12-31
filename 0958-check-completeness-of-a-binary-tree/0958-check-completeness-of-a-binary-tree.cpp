
class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);

        bool nullFound=false;

        while (!q.empty()) {
            TreeNode* curr=q.front();
            q.pop();

            // If current node is NULL
            if(curr==NULL) {
            nullFound=true;
            }
            else {
            // Non-NULL node after NULL means incomplete
            if(nullFound==true) return false;

            q.push(curr->left);
            q.push(curr->right);
            }
        }
        return true;
    }
};
