#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    char data;
    node* next;

    node(char value){
        data=value;
        next=NULL;
    }

};

node* sorted( node* head){
    if(!head){
        return nullptr;

    }
    node* v= new node('#');
    node* vowel=v;
    node* ct=new node('#');
    node* consonant=ct;
    node* temp=head;
    
    
    while(temp ){
    if(temp->data=='a' || temp->data=='e'  || temp->data=='i' || temp->data=='o' ||  temp->data=='u' ){
        vowel->next=temp;
        vowel=vowel->next;
        temp=temp->next;
    }
    else{
        consonant->next =temp;
        consonant=consonant->next;
        temp=temp->next;
    }

    }
vowel->next=ct->next;
consonant->next=NULL;

return v->next;
}


node* create( vector<char>&arr){
    int n=arr.size();
    node* head=new node(arr[0]);
    node* temp=head;
    for(int i=1;i<n;i++){
        node* curr=new node(arr[i]);
        temp->next=curr;
        temp=temp->next;


        
    }
    return head;
}




void display(node* head){
    node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
    int n;
    cin>>n;
    vector<char>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    node*head=create(arr);
    node* newnode=sorted(head);


    display(newnode);

}