#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    struct node* left,* right;
    node(): left(NULL),right(NULL){};
    node(int val): data(val), left(NULL),right(NULL){};
    node(int val,node* l,node* r): data(val),left(l),right(r){};
};
void postorder(node *root) {
    if (root==NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";

}
int main() {
    struct node *root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->right=new node(40);
    root->right->left=new node(50);
    root->right->left->left=new node(70);
    root->right->left->right=new node(60);
    postorder(root);
    return 0;
}