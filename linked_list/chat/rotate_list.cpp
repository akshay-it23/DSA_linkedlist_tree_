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

// rotate list by k
node* rotateList(node* head, int k){
    if(!head || !head->next || k == 0){
        return head;
    }

    // find length and tail
    node* tail = head;
    int len = 1;
    while(tail->next){
        tail = tail->next;
        len++;
    }

    k = k % len;
    if(k == 0) return head;

    // make circular
    tail->next = head;

    // find new tail
    int steps = len - k;
    node* newTail = head;
    for(int i = 1; i < steps; i++){
        newTail = newTail->next;
    }

    node* newHead = newTail->next;
    newTail->next = NULL;

    return newHead;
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

    int k;
    cin >> k;

    node* head = create(arr);
    node* result = rotateList(head, k);
    display(result);

    return 0;
}
