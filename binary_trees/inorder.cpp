#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    struct node *left;
    struct node *right;
    node(): left(NULL),right(NULL){};
    node(int val): data(val),left(NULL),right(NULL){};
    node(int val, node* l, node *r): data(val),left(l),right(r){};
};
void inorder(node *root) {
    if (root==NULL) {
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main() {
    struct node *root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->left=new node(40);
    root->right->right=new node(50);
    root->right->left=new node(70);
    root->right->right->left=new node(60);
    inorder(root);
    return 0;

}