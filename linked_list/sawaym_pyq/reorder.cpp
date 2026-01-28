#include<bits/stdc++.h>
using namespace std;

class node{
public:
    int data;
    node* next;

    node(int value){
        data = value;
        next = NULL;
    }
};

node* create(vector<int>& arr){
    if(arr.empty() || arr[0] == -1) return NULL;

    node* head = new node(arr[0]);
    node* temp = head;

    for(int i = 1; i < arr.size(); i++){
        temp->next = new node(arr[i]);
        temp = temp->next;
    }
    return head;
}

node* reverse( node* head){
    if(!head){
        return NULL;

    }
    node* prev=NULL;
    node* futt=NULL;
    node* curr=head;
    while(curr){
        futt=curr->next;
        curr->next=prev;
        prev=curr;
        curr=futt;
    }
    return prev;

}
node* rearrange(node* head){
    if(!head){
        return NULL;
    }
    node* slow=head;
    node* fast=head;
  while(fast->next && fast->next->next){

        fast=fast->next->next;
        slow=slow->next;
         }
node* newhead=slow->next;
node* revhead=reverse(slow->next);

slow->next=NULL;
node* temp=head;
while(revhead){
    node* t1=temp->next;
    node* t2=revhead->next;

    temp->next=revhead;
    revhead->next=t1;

    temp=t1;
    revhead=t2;
}

return head;

  
}

void display(node* head){
    node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    node* head = create(arr);
    node* result = rearrange(head);
    display(result);
}
