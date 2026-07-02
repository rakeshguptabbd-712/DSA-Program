#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Function to print linked list in reverse using recursion
void printReverse(Node* head) {
    if (head == NULL)
        return;

    printReverse(head->next);   // Recursive call
    cout << head->data << " ";  // Print while returning
}

int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    cout << "Linked List in Reverse Order: ";
    printReverse(head);
    return 0;
}