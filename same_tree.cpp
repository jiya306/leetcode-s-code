
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {

        vector<int> s;
        vector<int> s1;

        if(p == NULL && q == NULL)
            return true;

        if(p == NULL || q == NULL)
            return false;

        queue<TreeNode*> qq;
        queue<TreeNode*> q1;

        qq.push(p);
        q1.push(q);

        while(!qq.empty() && !q1.empty())
        {
            TreeNode* tmp = qq.front();
            qq.pop();

            TreeNode* curr = q1.front();
            q1.pop();

            if(tmp == NULL && curr == NULL)
                continue;

            if(tmp == NULL || curr == NULL)
                return false;

            s.push_back(tmp->val);
            s1.push_back(curr->val);

            qq.push(tmp->left);
            qq.push(tmp->right);

            q1.push(curr->left);
            q1.push(curr->right);
        }

        return s == s1;
    }
};
