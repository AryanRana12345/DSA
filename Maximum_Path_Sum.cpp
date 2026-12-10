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
int Helper_Function(Node* node, int& maxi){
    if(!node) return 0;
    int lh = max(0,Helper_Function(node->left,maxi));
    int rh = max(0,Helper_Function(node->right,maxi));
    maxi = max(maxi,lh + rh + node->data);
    return node->data + max(lh,rh);
}
int Maximum_Path_Sum(Node* node){
    int maxi = INT_MIN;
    Helper_Function(node,maxi);
    return maxi;
}
void Delete_Tree(Node* node){
    if(node == nullptr) return;
    Delete_Tree(node->left);
    Delete_Tree(node->right);
    delete node;
}
int main(){
    Node* root1 = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);
    root1->right->left = new Node(4);
    root1->right->right = new Node(5);
    root1->right->left->left = new Node(6);
    root1->right->right->right = new Node(7);
    root1->right->left->left->left = new Node(8);
    root1->right->right->right->right = new Node(9);
    cout << "Maximum Path Sum of Binary Tree: "<< Maximum_Path_Sum(root1);
    Delete_Tree(root1);
}