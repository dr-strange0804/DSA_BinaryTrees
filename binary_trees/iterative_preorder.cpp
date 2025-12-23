#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    node *left,*right;
    node(): left(NULL),right(NULL){}
    node(int val): data(val),left(NULL),right(NULL){}
    node(int val,node* l,node *r): data(val),left(l),right(r){}

};
void iterative_preorder(node *root,vector<int> &res) {
    if (root==NULL) {
        return;
    }
    stack<node*> st;
    st.push(root);
    while (!st.empty()) {
        node *curr=st.top();
        st.pop();
        res.push_back(curr->data);
        if (curr->right!=NULL) {
            st.push(curr->right);
        }
        if (curr->left!=NULL) {
            st.push(curr->left);
        }
    }
}
int main() {
    struct node* root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->left=new node(40);
    root->left->right=new node(50);
    root->right->right=new node(60);
    root->right->right->left=new node(70);
    vector<int> v;
    iterative_preorder(root,v);
    for (int i: v) {
        cout<<i<<" ";
    }
    return 0;
}