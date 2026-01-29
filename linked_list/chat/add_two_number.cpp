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

// add two numbers
node* addTwoNumbers(node* l1, node* l2){
    node* dummy = new node(0);
    node* temp = dummy;

    int carry = 0;

    while(l1 || l2 || carry){
        int sum = carry;

        if(l1){
            sum += l1->data;
            l1 = l1->next;
        }
        if(l2){
            sum += l2->data;
            l2 = l2->next;
        }


        carry = sum / 10;
        temp->next = new node(sum % 10);
        temp = temp->next;
    }

    return dummy->next;
}

// display linked list
void display(node* head){
    while(head){
        cout << head->data << " ";
        head = head->next;
    }
}

int main(){
    int n1;
    cin >> n1;
    vector<int> arr1(n1);
    for(int i = 0; i < n1; i++){
        cin >> arr1[i];
    }

    int n2;
    cin >> n2;
    vector<int> arr2(n2);
    for(int i = 0; i < n2; i++){
        cin >> arr2[i];
    }

    node* l1 = create(arr1);
    node* l2 = create(arr2);

    node* result = addTwoNumbers(l1, l2);
    display(result);

    return 0;
}
