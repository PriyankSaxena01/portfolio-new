#include<bits/stdc++.h>
class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x)
    {
        val=x;
        left=right=nullptr;
    }
};

TreeNode* buildtree(vector<int>& arr)
{
if(arr.empty() || arr[0]==-1)
return nullptr;
queue<TreeNode*> q;
TreeNode* root=new TreeNode(arr[0]);
q.push(root);
int i=1;
while(!q.empty() && i<arr.size())
{
    TreeNode* temp=q.front();
    q.pop();
    if(i<arr.size() && arr[i]!=-1)
    {
        TreeNode* temp2=new TreeNode(arr[i]);
        temp->left=temp2;
        q.push(temp->left);
    }
    i++;
    if(i<arr.size()&& temp->right!=-1)
    {
        TreeNode* temp2=new TreeNode(arr[i]);
        temp->left=temp2;
        q.push(temp->left);
    }
    i++;
}
return root;
}