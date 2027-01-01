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
bool Root_To_Leaf_Node_Path_Helper(Node* root, vector<vector<int>>& ans, vector<int>& temp){
    if(!root) return true;
    temp.push_back(root->data);
    bool left_side = Root_To_Leaf_Node_Path_Helper(root->left,ans,temp);
    bool right_side = Root_To_Leaf_Node_Path_Helper(root->right,ans,temp);
    if(left_side && right_side) ans.push_back(temp);
    temp.pop_back();
    return false;
}
vector<vector<int>> Root_To_Leaf_Node_Path(Node* root){
    vector<vector<int>> ans;
    if(!root) return ans;
    vector<int> temp;
    Root_To_Leaf_Node_Path_Helper(root,ans,temp);
    return ans;
}
void Print(vector<vector<int>>& arr){
    cout << "Root to Leaf Node Path: ";
    for(int i = 0;i<arr.size();i++){
        cout << "Path " << i+1 << ": ";
        for(int j = 0;j<arr[i].size();j++){
            cout << " -> " << arr[i][j];
        }
        cout << endl;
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
    vector<vector<int>> arr = Root_To_Leaf_Node_Path(root1);
    Print(arr);
    Delete_Tree(root1);
}