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

// create linked list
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

// odd-even rearrangement
node* oddEvenList(node* head){
    if(!head || !head->next){
        return head;
    }

    node* odd = head;
    node* even = head->next;
    node* evenHead = even;

    while(even && even->next){
        odd->next = even->next;
        odd = odd->next;

        even->next = odd->next;
        even = even->next;
    }

    odd->next = evenHead;
    return head;
}

// display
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

    node* head = create(arr);
    node* result = oddEvenList(head);
    display(result);

    return 0;
}
