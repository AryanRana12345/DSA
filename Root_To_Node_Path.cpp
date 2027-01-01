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
bool Root_To_Node_Path_Help(Node* node, int targetNode, vector<int>& ans){
    if(!node) return false;
    ans.push_back(node->data);
    if(node->data == targetNode) return true;
    // bool left_result, right_result;
    // if(node->left){
    //     left_result = Root_To_Node_Path_Help(node->left,targetNode,ans);
    //     if(left_result) return true;
    // } 
    // if(node->right){
    //     right_result = Root_To_Node_Path_Help(node->right,targetNode,ans);
    //     if(right_result) return true;
    // } 
    if(Root_To_Node_Path_Help(node->left,targetNode,ans) || Root_To_Node_Path_Help(node->right,targetNode,ans)) return true;
    ans.pop_back();
    return false;
}
vector<int> Root_To_Node_Path(Node* root, int targetNode){
    vector<int> ans;
    if(!root) return ans;
    Root_To_Node_Path_Help(root,targetNode,ans);
    return ans;
}
void Print(const vector<int>& arr, int targetNode){
    cout << "Root to Node (" << targetNode << ") Path: ";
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
    int targetNode = 8;
    vector<int> arr = Root_To_Node_Path(root1,targetNode);
    Print(arr,targetNode);
    Delete_Tree(root1);
}