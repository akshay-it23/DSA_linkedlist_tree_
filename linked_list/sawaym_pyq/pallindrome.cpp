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


node* reverse(node* head){
    node* prev = NULL;
    node* curr = head;

    while(curr){
        node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}


bool isPalindrome(node* head){
    if(!head || !head->next)
        return true;

    node* slow = head;
    node* fast = head;

    while(fast->next && fast->next->next){
        slow = slow->next;
        fast = fast->next->next;
    }


    node* second = reverse(slow->next);
    slow->next = NULL;

    node* first = head;
    while(second){
        if(first->data != second->data)
            return false;

        first = first->next;
        second = second->next;
    }

    return true;
}

int main(){
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    node* head = create(arr);

    if(isPalindrome(head))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}
