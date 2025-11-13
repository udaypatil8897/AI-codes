#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<queue>
using namespace std;

class TreeNode{
    public:
        int val;
        TreeNode* left;
        TreeNode* right;
        TreeNode(int val){
            this->val= val;
            left = NULL;
            right = NULL;
        }
};

void inorder(TreeNode* root){
    if(root==NULL) return;
    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}

void preorder(TreeNode* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(TreeNode* root){
    if(root==NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->val<<" ";
}

void BFS(TreeNode* root){
    if (root == nullptr) return;
    
    queue<TreeNode*> q;
    q.push(root);          //q is used fir ff

    cout<<"BFS Traversal :";
    while (!q.empty()){
        TreeNode* curr = q.front();
        q.pop();
        cout << curr->val << " ";
        if(curr->left) q.push(curr->left);
        if(curr->right) q.push(curr->right);
    }
}

int main(){
   TreeNode* root = new TreeNode(1);
   root->left = new TreeNode(2);
   root->right = new TreeNode(3);
   root->left->left = new TreeNode(4);
   root->left->right = new TreeNode(5);
   root->right->right = new TreeNode(6);

   int n;
   bool flag = true;

   cout <<"----------Menu---------------"<<endl;
   cout << "1) Inorder (DFS) Traversal: "<<endl;
   cout << "2) Preorder (DFS) Traversal: "<<endl;
   cout << "3) Postorder (DFS) Traversal: "<<endl;
   cout << "4) BFS Traversal"<<endl;
   cout << "5) Exit "<<endl;

   while (flag)
   {
        cout<<"Enter your choice:";
        cin>>n;
        switch (n){
            case 1:
            inorder(root);
            cout << endl;
            break;
            
            case 2:
            preorder(root);
            cout << endl;
            break;

            case 3:
            postorder(root);
            cout << endl;
            break;

            case 4:
            BFS(root);
            cout << endl;
            break;

            case 5:
            flag = false;
            cout<<"Byee";
            break;

            default:
            cout<<"Enter a valid choice."<<endl;
            break;
        }
   }

}