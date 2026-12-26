
class Solution {
public:
    bool isCousins(TreeNode* root, int x, int y) {
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
          int n = q.size();
          bool foundX = false, foundY = false;
        for(int i = 0; i < n; i++) {
         TreeNode* node = q.front();
            q.pop();
                if(node->left && node->right) {
                    if((node->left->val == x && node->right->val == y) ||
                       (node->left->val == y && node->right->val == x))
                        return false;
                }

                if(node->left) {
                    if(node->left->val == x) foundX = true;
                    if(node->left->val == y) foundY = true;
                    q.push(node->left);
                }

                if(node->right) {
                    if(node->right->val == x) foundX = true;
                    if(node->right->val == y) foundY = true;
                    q.push(node->right);
                }
            }

            if(foundX && foundY) return true;
            if(foundX || foundY) return false;
        }

        return false;
    }
};
