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
void Right_View_Of_BT_Help(Node* node, vector<int>& ans, int level){
    if(!node) return;
    if(level == ans.size()) ans.push_back(node->data);
    if(node->right) Right_View_Of_BT_Help(node->right,ans,level+1);
    if(node->left) Right_View_Of_BT_Help(node->left,ans,level+1);
}
vector<int> Right_View_Of_BT(Node* root){
    vector<int> ans;
    if(!root) return ans;
    int level = 0;
    Right_View_Of_BT_Help(root,ans,level);
    return ans;
}
void Print(const vector<int>& arr){
    cout << "Right side view of Binary Tree: ";
    for(int i = 0;i<arr.size();i++){
        cout << arr[i] << " ";
    }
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
    vector<int> arr = Right_View_Of_BT(root1);
    Print(arr);
    Delete_Tree(root1);
}