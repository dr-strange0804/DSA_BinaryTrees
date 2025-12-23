#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    node * left, *right;
    node(): left(NULL),right(NULL){}
    node(int val): data(val),left(NULL),right(NULL){}

};
void preInpost(node *root, vector<int>&pre,vector<int>&in,vector<int>&post) {
    stack<pair<node*,int>> st;
    st.push({root,1});
    while (!st.empty()) {
        auto curr=st.top();
        st.pop();
        if (curr.second==1) {
            pre.push_back(curr.first->data);
            curr.second++;
            st.push(curr);
            if (curr.first->left!=NULL) {
                st.push({curr.first->left,1});
            }
        }else if (curr.second==2) {
            in.push_back(curr.first->data);
            curr.second++;
            st.push(curr);
            if (curr.first->right!=NULL) {
                st.push({curr.first->right,1});
            }
        }else {
            post.push_back(curr.first->data);
        }
    }
}
int main() {
    struct node *root=new node(1);
    root->left=new node(2);
    root->right=new node(5);
    root->left->left=new node(3);
    root->left->right=new node(4);
    root->right->left=new node(6);
    root->right->right=new node(7);
    vector<int> pre,in,post;
    preInpost(root,pre,in,post);
    cout<<"pre order: ";
    for (int i : pre) {
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"inorder: ";
    for (int i : in) {
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"post order: ";
    for (int i : post) {
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}