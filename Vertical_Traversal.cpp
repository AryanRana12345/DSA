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
void Vertical_Traversal_Help(Node* root, vector<vector<int>>& ans){
    map<int,map<int,multiset<int>>> mpp;
    queue<pair<Node*,pair<int,int>>> q;
    q.push({root,{0,0}});
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        Node* node = it.first;
        int x = it.second.first;
        int y = it.second.second;
        mpp[x][y].insert(node->data);
        if(node->left) q.push({node->left,{x-1,y+1}});
        if(node->right) q.push({node->right,{x+1,y+1}});
    }
    for(auto& p : mpp){
        vector<int> temp;
        for(auto& r : p.second){
            temp.insert(temp.end(),r.second.begin(),r.second.end());
        }
        ans.push_back(temp);
    }
}
vector<vector<int>> Vertical_Traversal(Node* root){
    vector<vector<int>> ans;
    if(!root) return ans;
    Vertical_Traversal_Help(root,ans);
    return ans;
}
void Print(vector<vector<int>> arr){
    for(int i = 0;i<arr.size();i++){
        cout << "Row " << i << ": ";
        for(int j = 0;j<arr[i].size();j++){
            cout << arr[i][j] << " ";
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
    vector<vector<int>> arr = Vertical_Traversal(root1);
    Print(arr);
    Delete_Tree(root1);
}