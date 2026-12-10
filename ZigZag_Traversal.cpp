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
vector<vector<int>> ZigZag_Traversal(Node* node){
    vector<vector<int>> ans;
    if(!node) return ans;
    queue<Node*> q;
    q.push(node);
    bool Flag = true;
    while(!q.empty()){
        int size = q.size();
        vector<int> temp(size);
        for(int i = 0;i<size;i++){
            Node* noding = q.front();
            q.pop();
            if(Flag) temp[i] = noding->data;
            else temp[size-i-1] = noding->data;
            if(noding->left) q.push(noding->left);
            if(noding->right) q.push(noding->right);
        }
        Flag = !Flag;
        ans.push_back(temp);
    }
    return ans;
}
void Print(vector<vector<int>> ans){
    for(int i = 0;i<ans.size();i++){
        cout << "Row " << i+1 << ": ";
        for(int j=0;j<ans[i].size();j++){
            cout << ans[i][j] << " ";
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
    vector<vector<int>> ans = ZigZag_Traversal(root1);
    Print(ans);
    Delete_Tree(root1);
}