#include<bits/stdc++.h>
using namespace std;

class node{
public:
    int data;
    node* next;

    node(int val){
        data = val;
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

node* mergeTwo(node* l1, node* l2){
  
    if(!l1) return l2;
    if(!l2) return l1;

  
    if(l1->data <= l2->data){
        l1->next = mergeTwo(l1->next, l2);
        return l1;
    } else {
        l2->next = mergeTwo(l1, l2->next);
        return l2;
    }
}


node* mergeKLists(vector<node*>& lists){
    if(lists.empty()) return NULL;

    node* result = lists[0];

    for(int i = 1; i < lists.size(); i++){
        result = mergeTwo(result, lists[i]);
    }

    return result;
}


void display(node* head){
    while(head){
        cout << head->data << " ";
        head = head->next;
    }
}

int main(){
    int k;
    cin >> k;   

    vector<node*> lists;

    for(int i = 0; i < k; i++){
        int n;
        cin >> n;   

        vector<int> arr(n);
        for(int j = 0; j < n; j++){
            cin >> arr[j];
        }

        lists.push_back(create(arr));
    }

    node* result = mergeKLists(lists);
    display(result);

    return 0;
}
