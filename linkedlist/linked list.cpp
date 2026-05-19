#include<iostream>
using namespace std;

class node {
public:
    int data;
    node *next;
    
    // Constructor to initialize the node
    node(int d) {
        data = d;
        next = NULL;
    }
};

class linkedlist {
private:
    node *head;
    node *tail;
    int size;
    
public:
    // Constructor to initialize the linked list
    linkedlist() {
        head = NULL;
        tail = NULL;
        size = 0;
    }
    
    // Function to add a node at the end of the list
    void add(int data) {
        node *n = new node(data);
        if (head == NULL) {
            head = n;
            tail = n;
        } else {
            tail->next = n;
            tail = n;
            
        }
        size++;
    }
    
    // Function to add a node at the beginning of the list
    void addFirst(int data) {
        node *n = new node(data);
        if (head == NULL) {
            head = n;
            tail = n;
        } else {
            n->next = head;  // Update the new node to point to the old head
            head = n;  // Update head to the new node
        }
        size++;
    }
    
    // Function to display the elements of the list
    void display() {
        node *temp = head;
        while (temp != NULL) {
            cout << temp->data << "  ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    linkedlist l1;
    l1.add(4);
    l1.add(8);
    l1.add(9);
    l1.add(3);
    l1.add(2);
    l1.display();

    return 0;
}
