#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    struct node* left;
    struct node* right;
    node(): left(NULL), right(NULL){};
    node(int val): data(val), left(NULL), right(NULL){};
    node(int val, node* l, node* r): data(val),left(l),right(r){};
};
void preorder(node *root) {
    if (root==NULL) {
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);

}
int main() {
    node *root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->left=new node(40);
    root->left->right=new node(50);
    root->right->right=new node(60);
    root->right->right->left=new node(70);
    preorder(root);
    return 0;
}
