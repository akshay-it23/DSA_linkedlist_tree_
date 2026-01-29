#include<bits/stdc++.h>
using namespace std;

class node{
public:
    int data;
    node* next;
    node* random;

    node(int value){
        data = value;
        next = NULL;
        random = NULL;
    }
};

// Step 1: Insert copied nodes in between

void insertCopy(node* head){
    node* temp = head;
    while(temp){
        node* copy = new node(temp->data);
        copy->next = temp->next;
        temp->next = copy;
        temp = copy->next;
    }
}

// Step 2: Copy random pointers

void copyRandom(node* head){
    node* temp = head;
    while(temp){
        if(temp->random){
            temp->next->random = temp->random->next;
        }
        temp = temp->next->next;
    }
}

// Step 3: Separate original and copied list

node* extractCopy(node* head){
    node* dummy = new node(0);
    node* copyTemp = dummy;
    node* temp = head;

    while(temp){
        copyTemp->next = temp->next;
        temp->next = temp->next->next;

        temp = temp->next;
        copyTemp = copyTemp->next;
    }

    return dummy->next;
}

// main function
node* copyRandomList(node* head){
    if(!head) return NULL;

    insertCopy(head);
    copyRandom(head);
    return extractCopy(head);
}

// display (next + random)
void display(node* head){
    while(head){
        cout << "Node: " << head->data << " , Random: ";
        if(head->random) cout << head->random->data;
        else cout << "NULL";
        cout << endl;
        head = head->next;
    }
}

int main(){
    // Creating sample list: 1->2->3
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);

    // random pointers
    head->random = head->next->next;   // 1 -> 3
    head->next->random = head;          // 2 -> 1
    head->next->next->random = head->next; // 3 -> 2

    node* copiedHead = copyRandomList(head);

    cout << "Original List:\n";
    display(head);

    cout << "\nCopied List:\n";
    display(copiedHead);

    return 0;
}
