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
    if(arr.empty()) return NULL;

    node* head = new node(arr[0]);
    node* temp = head;

    for(int i = 1; i < arr.size(); i++){
        temp->next = new node(arr[i]);
        temp = temp->next;
    }
    return head;
}


node* removeNth(node* head, int n){
    if(!head) return NULL;

    node* fast = head;
    node* slow = head;

    for(int i = 0; i < n; i++){
        fast = fast->next;
    }

    // if(!fast){
    //     node* temp = head;
    //     head = head->next;
    //     delete temp;
    //     return head;
    // }

    while(fast->next){
        fast = fast->next;
        slow = slow->next;
    }

    node* del = slow->next;
    slow->next = del->next;
    delete del;

    return head;
}

void display(node* head){
    while(head){
        cout << head->data << " ";
        head = head->next;
    }
}

int main(){
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int k;
    cin >> k;   

    node* head = create(arr);
    head =removeNth(head, k);
    display(head);
}
