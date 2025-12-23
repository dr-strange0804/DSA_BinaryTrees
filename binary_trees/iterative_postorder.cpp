#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    node *left,*right;
    node():left(NULL),right(NULL){}
    node(int val): data(val),left(NULL),right(NULL){}
    node(int val,node* l,node *r): data(val),left(l),right(r){}
};
void iterative_postorder(node* root,vector<int> &res) {
    if (root==NULL) {
        return ;
    }
    stack<node*> st1,st2;
    st1.push(root);
    while (!st1.empty()) {
        node* curr=st1.top();
        st1.pop();
        st2.push(curr);
        if (curr->left!=NULL) {
            st1.push(curr->left);
        }
        if (curr->right!=NULL) {
            st1.push(curr->right);
        }
    }
    while (!st2.empty()) {
        res.push_back(st2.top()->data);
        st2.pop();
    }
}
int main() {
    struct node* root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->right=new node(40);
    root->right->left=new node(50);
    root->right->left->left=new node(70);
    root->right->left->right=new node(60);
    vector<int> v;
    iterative_postorder(root,v);
    for (int i: v) {
        cout<<i<<" ";
    }
    return 0;
}