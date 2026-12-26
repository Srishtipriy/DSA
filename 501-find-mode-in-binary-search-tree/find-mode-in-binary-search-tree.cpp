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
    void inorder(TreeNode* node, unordered_map<int, int> &counts, int &maxcount, vector<int> &modes){
        if(node == NULL)
            return;
        
        inorder(node->left, counts, maxcount, modes);
        //cout<<node->val
        int count = ++counts[node->val];   

        if(count > maxcount){
            maxcount = count;
            modes.clear();
            modes.push_back(node->val);
        }
        else if(count == maxcount){
            modes.push_back(node->val);
        }

        inorder(node->right, counts, maxcount, modes);
    }
    vector<int> findMode(TreeNode* root) {
        unordered_map<int, int> counts;
        int maxcount = 0;
        vector<int> modes;
        inorder(root, counts, maxcount, modes);
        return modes;
    }
};