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
bool isLeaf(Node* node){
    if(!(node->left) && !(node->right)) return true;
    else return false;
}
void addLeftBoundary(Node* node, vector<int>& ans){
    Node* cur = node->left;
    while(cur && !isLeaf(cur)){
        ans.push_back(cur->data);
        if(cur->left) cur = cur->left;
        else cur = cur->right;
    }
}
void addLeaves(Node* node, vector<int>& ans){
    if(isLeaf(node)){
        ans.push_back(node->data);
        return;
    }
    if(node->left) addLeaves(node->left,ans);
    if(node->right) addLeaves(node->right,ans);
}
void addRightBoundary(Node* node, vector<int>& ans){
    vector<int> temp;
    Node* cur = node->right;
    while(cur && !isLeaf(cur)){
        temp.push_back(cur->data);
        if(cur->right) cur = cur->right;
        else cur = cur->left;
    }
    for(int i = temp.size()-1;i>=0;i--){
        ans.push_back(temp[i]);
    }
}
vector<int> Boundary_Traversal(Node* node){
    vector<int> ans;
    if(!node) return ans;
    if(!isLeaf(node)) ans.push_back(node->data);
    addLeftBoundary(node,ans);
    addLeaves(node,ans);
    addRightBoundary(node,ans);
    return ans;
}
void Print(const vector<int>& ans){
    cout << "Boundary Traversal: ";
    for(int i=0;i<ans.size();i++){
        cout << ans[i] << " ";
    }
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
    vector<int> ans = Boundary_Traversal(root);
    Print(ans);
    Delete_Tree(root);
}