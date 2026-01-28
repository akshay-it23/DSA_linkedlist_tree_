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
    if(arr.empty() ) return NULL;

    node* head = new node(arr[0]);
    node* temp = head;

    for(int i = 1; i < arr.size(); i++){
        temp->next = new node(arr[i]);
        temp = temp->next;
    }
    return head;
}

node* sort1(node* head){
    if(!head) return head;

    int count0 = 0, count1 = 0, count2 = 0;
    node* temp = head;

    while(temp){
        if(temp->data == 0) count0++;
        else if(temp->data == 1) count1++;
        else count2++;
        temp = temp->next;
    }

    node* zero = new node(-1);
    node* one  = new node(-1);
    node* two  = new node(-1);

    node* z = zero;
    node* o = one;
    node* t = two;

    while(count0--){
        z->next = new node(0);
        z = z->next;
    }
    while(count1--){
        o->next = new node(1);
        o = o->next;
    }
    while(count2--){
        t->next = new node(2);
        t = t->next;
    }

    z->next = one->next;
    o->next = two->next;
    t->next = NULL;

    return zero->next;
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
    node* result = sort1(head);
    display(result);
}
