#include<bits/stdc++.h>
using namespace std;

/*
  Node of Doubly Linked List
*/
class Node{
public:
    int key;
    int value;
    Node* prev;
    Node* next;

    Node(int k, int v){
        key = k;
        value = v;
        prev = NULL;
        next = NULL;
    }
};

class LRUCache {
public:
    int cap;                               // capacity of cache
    unordered_map<int, Node*> mp;          // key -> node
    Node* head;                            // dummy head
    Node* tail;                            // dummy tail

    // Constructor
    LRUCache(int capacity) {
        cap = capacity;

        // dummy nodes
        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    /*
      Remove node from DLL
    */
    void deleteNode(Node* node){
        Node* prevNode = node->prev;
        Node* nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }

    /*
      Insert node just after head (most recent position)
    */
    void insertAfterHead(Node* node){
        Node* first = head->next;

        head->next = node;
        node->prev = head;

        node->next = first;
        first->prev = node;
    }

    /*
      GET operation
    */
    int get(int key) {
        // key not present
        if(mp.find(key) == mp.end()){
            return -1;
        }

        Node* node = mp[key];

        // move node to front (most recently used)
        deleteNode(node);
        insertAfterHead(node);

        return node->value;
    }

    /*
      PUT operation
    */
    void put(int key, int value) {

        // if key already exists
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->value = value;

            // move to front
            deleteNode(node);
            insertAfterHead(node);
            return;
        }

        // if cache is full
        if(mp.size() == cap){
            // remove LRU node (just before tail)
            Node* lru = tail->prev;

            mp.erase(lru->key);
            deleteNode(lru);
            delete lru;
        }

        // insert new node
        Node* newNode = new Node(key, value);
        insertAfterHead(newNode);
        mp[key] = newNode;
    }
};
