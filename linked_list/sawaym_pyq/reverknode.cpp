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
    if(arr.empty() || arr[0] == -1) return NULL;

    node* head = new node(arr[0]);
    node* temp = head;

    for(int i = 1; i < arr.size(); i++){
        temp->next = new node(arr[i]);
        temp = temp->next;
    }
    return head;
}

// reverse k nodes
node* reverseK(node* head, int k){
    if(!head || k <= 1){
        return head;
    }

    node* curr = head;
    node* prev = NULL;
    node* futt = NULL;
    int cnt = 0;

    // reverse first k nodes
    while(curr && cnt < k){
        futt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = futt;
        cnt++;
    }

    // recursive call for remaining list
    if(futt){
        head->next = reverseK(futt, k);
    }

    return prev;   // new head
}

// display linked list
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

    int k;
    cin >> k;

    node* head = create(arr);
    node* result = reverseK(head, k);
    display(result);

    return 0;
}
