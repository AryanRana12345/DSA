#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int data1, Node* left1 = nullptr, Node* right1 = nullptr){
        data = data1;
        left = left1;
        right = right1;
    }
};
int Maximum_Depth_In_BT(Node* root){
    if(!root) return 0;
    int lh = Maximum_Depth_In_BT(root->left);
    if(lh == -1) return -1;
    int rh = Maximum_Depth_In_BT(root->right);
    if(rh == -1) return -1;
    if(abs(lh-rh) > 1) return -1;
    return 1+max(lh,rh);
}
bool Check_For_Balanced_BT(Node* node){
    if(Maximum_Depth_In_BT(node) != -1) return true;
    else return false;
}
void Delete_Tree(Node* node){
    if(node == nullptr) return;
    Delete_Tree(node->left);
    Delete_Tree(node->right);
    delete node;
}
int main(){
    Node* root = new Node(3);
    root->left = new Node(9);
    root->right = new Node(20);
    root->right->left = new Node(4);
    root->right->right = new Node(2);
    cout << "Balanced Binary Tree: "<< Check_For_Balanced_BT(root);
    Delete_Tree(root);
}