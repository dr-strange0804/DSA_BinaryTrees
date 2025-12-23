#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    node *left,*right;
    node(): left(NULL),right(NULL){}
    node(int val): data(val),left(NULL),right(NULL){}
    node(int val,node* l,node* r): data(val), left(l),right(r){}
};
void iterative_inorder(node *root,vector<int> &res) {
    if (root==NULL) {
        return;
    }
    stack<node*> st;
    node* curr=root;
    while (true) {
        if (curr!=NULL) {
            st.push(curr);
            curr=curr->left;

        }else {
            if (st.empty()==true) break;
            curr=st.top();
            st.pop();
            res.push_back(curr->data);
            curr=curr->right;
        }
    }
}
int main() {
    struct node* root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->left=new node(40);
    root->right->left=new node(70);
    root->right->right=new node(50);
    root->right->right->left=new node(60);
    vector<int> v;
    iterative_inorder(root,v);
    for (int i: v) {
        cout<<i<<" ";
    }
    return 0;
}