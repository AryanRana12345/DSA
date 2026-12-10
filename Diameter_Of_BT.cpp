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
int Helper(Node* node, int& maxi){
    if(!node) return 0;
    int lh = Helper(node->left,maxi);
    int rh = Helper(node->right,maxi);
    maxi = max(maxi, lh + rh);
    return 1+max(lh,rh);
}
int Diameter_Of_BT(Node* node){
    int maxi = 0;
    Helper(node,maxi);
    return maxi;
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
    cout << "Diameter of Binary Tree: "<< Diameter_Of_BT(root);
    Delete_Tree(root);
}