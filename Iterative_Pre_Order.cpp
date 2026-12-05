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
vector<int> Iterative_Pre_Order(Node* root){
    stack<Node*> st;
    vector<int> ans;
    st.push(root);
    while(!st.empty()){
        Node* temp = st.top();
        ans.push_back(temp->data);
        st.pop();
        if(temp->right != nullptr) st.push(temp->right);
        if(temp->left != nullptr) st.push(temp->left);
    }
    return ans;
}
void Print(vector<int> arr){
    cout << "Iterative Preorder: ";
    for(int i = 0;i<arr.size();i++){
        cout << arr[i] << " ";
    }
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);
    root->left->left->left = new Node(7);
    vector<int> arr = Iterative_Pre_Order(root);
    Print(arr);
}
