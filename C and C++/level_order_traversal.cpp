#include <iostream>
#include <vector>
#include <queue>
using namespace std;


 //Definition for a binary tree node.
 struct TreeNode {
    int data;

    TreeNode *left;
    TreeNode *right;

    TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 };
 

class Solution {
public:
    vector<vector<int> > levelOrder(TreeNode* root) {
        queue<TreeNode*> q;

        vector<vector <int>> ans = {};

        if(root != nullptr) {
            q.push(root);
        }

        if(q.empty()) {
            return ans;
        }

        while(!q.empty()) {
            int size = q.size();
            vector <int> lvl = {};

            for(int i = 0; i < size; i++) {
                TreeNode* current = q.front();
                q.pop();

                lvl.push_back(current->data);

                if(current->left != nullptr) {
                    q.push(current->left);
                }
                
                if(current->right != nullptr) {
                    q.push(current->right);
                }
            }
            ans.push_back(lvl);
        }
        return ans;
    }
};

int main() {
    queue<TreeNode*> q;
    
    int n, bookmark = 1;
    
    cout << "Enter the size of the tree: ";
    cin >> n;

    vector <int> tree(n);

    cout << "Enter the values of the tree(-1 for null): ";
    for(int i = 0; i < n; i++) {
        cin >> tree[i];
    }
    
    TreeNode* root = nullptr;
    if(tree[0] != -1)
    {
        root = new TreeNode(tree[0]);
        q.push(root);
    }

    while(!q.empty()) 
    {
        TreeNode* current = q.front();
        q.pop();

        if(bookmark < n && tree[bookmark] != -1) 
        {
            current->left = new TreeNode(tree[bookmark]);
            q.push(current->left);
        }

        if((bookmark + 1) < n && tree[bookmark + 1] != -1) 
        {
            current->right = new TreeNode(tree[bookmark + 1]);
            q.push(current->right);
        }

        bookmark += 2;
    }

    Solution sol;
    vector<vector<int>> result = sol.levelOrder(root);

    for(int i = 0; i < result.size(); i++) {
        for(int j = 0; j < result[i].size(); j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
}