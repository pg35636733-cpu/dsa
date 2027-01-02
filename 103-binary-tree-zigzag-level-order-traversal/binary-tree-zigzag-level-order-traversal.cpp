
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> res;

        if (root == nullptr)
            return res;

        queue<TreeNode*> q;
        bool lefttoright = 1;

        q.push(root);

        while (!q.empty()) {

            int lvlsize = q.size();

            vector<int> tmp(lvlsize);

            int first = 0;
            int last = lvlsize - 1;

            for (int i = 0; i < lvlsize; i++) {

                TreeNode* node = q.front();
                q.pop();

                if (lefttoright == 1) {
                    tmp[first] = node->val;
                    first++;
                }
                else {
                    tmp[last] = node->val;
                    last--;
                }

                if (node->left != nullptr)
                    q.push(node->left);

                if (node->right != nullptr)
                    q.push(node->right);
            }

            res.push_back(tmp);

            lefttoright = 1 - lefttoright;
        }

        return res;
    }
};
