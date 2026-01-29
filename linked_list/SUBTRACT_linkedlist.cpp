#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

// Reverse a linked list
Node* reverseList(Node* head) {
    Node* prev = NULL;
    Node* curr = head;

    while (curr != NULL) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}

// Remove leading zeros
Node* removeLeadingZeros(Node* head) {
    while (head != NULL && head->data == 0) {
        head = head->next;
    }

    if (head == NULL) {
        return new Node(0);
    }
    return head;
}

// Subtract two linked lists (l1 >= l2)
Node* subtractLinkedList(Node* l1, Node* l2) {

    l1 = removeLeadingZeros(l1);
    l2 = removeLeadingZeros(l2);

    l1 = reverseList(l1);
    l2 = reverseList(l2);

    Node* dummy = new Node(0);
    Node* curr = dummy;

    int borrow = 0;

    while (l1 != NULL) {
        int d1 = l1->data - borrow;
        int d2 = 0;

        if (l2 != NULL) {
            d2 = l2->data;
        }

        if (d1 < d2) {
            d1 = d1 + 10;
            borrow = 1;
        } else {
            borrow = 0;
        }

        int diff = d1 - d2;
        curr->next = new Node(diff);
        curr = curr->next;

        l1 = l1->next;
        if (l2 != NULL) {
            l2 = l2->next;
        }
    }

    Node* result = reverseList(dummy->next);
    result = removeLeadingZeros(result);

    return result;
}

// Utility: print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data;
        head = head->next;
    }
    cout << endl;
}

// Utility: create linked list from vector
Node* createList(vector<int> v) {
    Node* head = new Node(v[0]);
    Node* curr = head;

    for (int i = 1; i < v.size(); i++) {
        curr->next = new Node(v[i]);
        curr = curr->next;
    }
    return head;
}

int main() {
    // Example: 1000 - 1 = 999
    vector<int> a = {1, 0, 0, 0};
    vector<int> b = {1};

    Node* l1 = createList(a);
    Node* l2 = createList(b);

    Node* ans = subtractLinkedList(l1, l2);
    printList(ans);

    return 0;
}
