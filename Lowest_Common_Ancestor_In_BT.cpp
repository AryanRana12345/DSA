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
bool Lowest_Common_Ancestor_In_BT_Helper(Node* root, int p, int q, Node*& ans){
    if(!root) return false;
    if(root->data == p || root->data == q){
        ans = root;
        return true;
    }    
    bool left_side = Lowest_Common_Ancestor_In_BT_Helper(root->left,p,q,ans);
    bool right_side = Lowest_Common_Ancestor_In_BT_Helper(root->right,p,q,ans);
    if(left_side || right_side){
        if(left_side && right_side) ans = root;
        return true;
    } 
    else return false;
}
Node* Lowest_Common_Ancestor_In_BT(Node* root, int p, int q){
    Node* ans = nullptr;
    if(!root) return ans;
    Lowest_Common_Ancestor_In_BT_Helper(root,p,q,ans);
    return ans;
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
    int p = 7;
    int q = 4;
    Node* ans = Lowest_Common_Ancestor_In_BT(root1,p,q);
    cout << "Answer: " << ans->data;
    Delete_Tree(root1);
}