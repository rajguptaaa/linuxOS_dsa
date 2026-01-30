#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;


class TreeNode{
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int data){
        val = data;
        left = nullptr;
        right = nullptr;
    }
};

void inorder(TreeNode* root){
    if(!root) return;

    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}

void preorder(TreeNode* root){
    if(!root) return;
    cout<<root->val<<" ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(TreeNode* root){
    if(!root) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->val<<" ";
}

int height(TreeNode* root){
    if(!root) return 0;
    return 1 + max(height(root->left), height(root->right));
}

vector<int> res;
vector<int> allLeafNodes(TreeNode* root){
    if(!root) return {};
    if(!root->left && !root->right) res.push_back(root->val);
    allLeafNodes(root->left);
    allLeafNodes(root->right);
    return res;
}

// int nodeRight(TreeNode* root, TreeNode* u){
//     if(!root) return -1;
//     if(root->val == u && u->right){
//         return u->right;
//     }
//     return -1;
// }



int main(){
    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(8);
    root-> right = new TreeNode(12);
    root->left->right = new TreeNode(8);
    root->left->left = new TreeNode(4);
    root->right->right = new TreeNode(1);
    root->right->left = new TreeNode(1);
    root->left->right->left = new TreeNode(9);

    cout<<"inorderr:";
    inorder(root);
    cout<<endl;
    cout<<"preorder";
    preorder(root);
    cout<<endl;
    cout<<"postorder";
    postorder(root);
    cout<<endl;
    cout<<"height :";
    cout<<height(root);
    cout<<endl;

    cout<<"All Leaf Nodes:";
    vector<int> ans = allLeafNodes(root);
    for(int x : ans)
        cout << x << " ";
    cout<<endl;

    return 0;
}












































