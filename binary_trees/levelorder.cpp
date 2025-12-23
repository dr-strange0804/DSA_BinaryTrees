#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    node *left, *right;
    node(): left(NULL),right(NULL){}
    node(int val): data(val),left(NULL),right(NULL){}
    node(int val,node *l,node *r): data(val),left(l),right(r){}
};
void levelorder(node *root,vector<int> &res) {
    if (root==NULL) {
        return ;
    }
    queue<node*> q;
    q.push(root);
    while (!q.empty()) {
        int size=q.size();
        for (int i=0;i<size;i++) {
            node *curr=q.front();
            q.pop();
            res.push_back(curr->data);
            if (curr->left!=NULL) {
                q.push(curr->left);
            }
            if (curr->right!=NULL) {
                q.push(curr->right);
            }
        }
    }
}
int main() {
    struct node *root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->left=new node(40);
    root->left->right=new node(50);
    root->right->left=new node(60);
    root->right->right=new node(70);
    vector<int> v;
    levelorder(root,v);
    for (int i : v) {
        cout<<i<<" ";
    }
    return 0;
}