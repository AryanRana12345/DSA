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
bool Same_BT(Node* node1, Node* node2){
    if(!node1 || !node2) return (node1==node2);
    return (node1->data == node2->data) && Same_BT(node1->left,node2->right) && Same_BT(node1->right,node2->left);
}
bool Check_For_Symmetrical_BT(Node* node){
    if(!node) return true;
    return Same_BT(node->left,node->right);
}
void Delete_Tree(Node* node){
    if(node == nullptr) return;
    Delete_Tree(node->left);
    Delete_Tree(node->right);
    delete node;
}
int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(2);

    root->left->left = new Node(3);
    root->left->right = new Node(4);
    root->right->left = new Node(4);
    root->right->right = new Node(3);

    root->left->left->left = new Node(5);
    root->left->right->left = new Node(6);
    root->left->right->right = new Node(7);
    root->right->left->left = new Node(7);
    root->right->left->right = new Node(6);
    root->right->right->right = new Node(5);

    root->left->left->left->right = new Node(8);
    root->left->right->right->left = new Node(9);
    root->right->left->left->right = new Node(9);
    root->right->right->right->left = new Node(8);
    cout << "Symmetrical Binary Tree: "<< Check_For_Symmetrical_BT(root);
    Delete_Tree(root);
}