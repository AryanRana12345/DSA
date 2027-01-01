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
vector<int> Top_View_Of_BT(Node* root){
    vector<int> ans;
    if(!root) return ans;
    queue<pair<Node*,int>> q;
    map<int,int> mpp;
    q.push({root,0});
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        Node* node = it.first;
        int x = it.second;
        if(mpp.find(x) == mpp.end()) mpp[x] = node->data;
        if(node->left) q.push({node->left, x-1});
        if(node->right) q.push({node->right, x+1});
    }
    for(auto& p : mpp){
        ans.push_back(p.second);
    }
    return ans;
}
void Print(vector<int>& arr){
    cout << "Top View of Binary Tree: ";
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
    vector<int> arr = Top_View_Of_BT(root1);
    Print(arr);
    Delete_Tree(root1);
}