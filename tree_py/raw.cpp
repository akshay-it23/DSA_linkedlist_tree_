#include<bits/stdc++.h>
using namespace std;
class node{
    public: int data;
    node* left;
    node* right;

    node( int value){
        data=value;
        left=NULL;
        right=NULL;

    }
};

node* buildtree( vector<int>&arr){
    if(arr.size()==0 || arr[0]==-1){
        return NULL;
    }

    node* root= new node(arr[0]);
    queue<node*>q;
    q.push(root);

    int i=1;
    while(!q.empty() && i<arr.size()){
        node* curr= q.front();
        q.pop();

        if(i<arr.size()&& arr[i]!=-1){
            curr->left=new node( arr[i]);
            q.push(curr->left);
        }
        i++;

        //right child
        if(i<arr.size() && arr[i]!=-1){
            curr->right=new node(arr[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

void inorder(node* root){
    if(!root){
        return ;

    }
    inorder(root->left);
    cout<<root->data;
    inorder(root->right);

}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }
    node* root=buildtree(arr);


    //fucntion


    inorder(root);

    return 0;
}

