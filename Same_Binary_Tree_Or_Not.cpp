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
bool Same_Binary_Tree_Or_Not(Node* node1, Node* node2){
    if(!node1 || !node2){
        return (node1==node2);
    }
    return (node1->data == node2->data) && Same_Binary_Tree_Or_Not(node1->left,node2->left) && Same_Binary_Tree_Or_Not(node1->right,node2->right);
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
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->right->left = new Node(4);
    root->right->right = new Node(5);
    root->right->left->left = new Node(6);
    root->right->right->right = new Node(7);
    root->right->left->left->left = new Node(8);
    root->right->right->right->right = new Node(9);
    cout << "Same Binary Tree: "<< Same_Binary_Tree_Or_Not(root1,root);
    Delete_Tree(root1);
    Delete_Tree(root);
}