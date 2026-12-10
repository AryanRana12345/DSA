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
int Maximum_Width_Of_BT(Node* node){
    if(!node) return 0;
    queue<pair<Node*,int>> q;
    q.push({node,0});
    int maxi = 1;
    int first,last;
    while(!q.empty()){
        int size = q.size();
        int mmin = q.front().second;
        for(int i = 0;i<size;i++){
            Node* noding = q.front().first;
            int index = q.front().second - mmin;
            q.pop();
            if(i==0) first = index;
            if(i==size-1) last = index;
            if(noding->left) q.push({noding->left,(2*index)+1});
            if(noding->right) q.push({noding->right,(2*index)+2});
        }
        maxi = max(maxi,last-first+1);
    }
    return maxi;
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
    cout << "Maximum Width of Binary Tree: " << Maximum_Width_Of_BT(root1);
    Delete_Tree(root1);
}