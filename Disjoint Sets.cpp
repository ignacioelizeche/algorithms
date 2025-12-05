#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node* head;
    Node* tail;
};

class linkedList {
    private:
    Node newnode;
    public:
    linkedList() {
        newnode.next = nullptr;
        newnode.head = &newnode;
        newnode.tail = &newnode;
    }
    Node* makeSet(int value) {
        Node* node = new Node();
        node->data = value;
        node->next = nullptr;
        node->head = node;
        node->tail = node;
        return node;
    }
    Node* findSet(Node* node) {
        return node->head;
    }
    void unionSets(Node* x, Node* y) {
        Node* tailX = x->head->tail;
        Node* headY = y->head;

        tailX->next = headY;

        x->head->tail = y->head->tail;

        Node* current = headY;
        while (current != nullptr) {
            current->head = x->head;
            current = current->next;
        }
    }
    void printSet(Node* node) {
        Node* current = node->head;
        cout << "Disjoint Sets (Linked List Representation):"<< endl << "               { ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << "} " << endl;
    }
};
int main() {
    linkedList ll;

    Node* set1 = ll.makeSet(1);
    Node* set2 = ll.makeSet(2);
    Node* set3 = ll.makeSet(3);
    Node* set4 = ll.makeSet(4);

    ll.unionSets(set1, set2);
    ll.unionSets(set3, set4);
    ll.unionSets(set1, set3);

    ll.printSet(set1); // Output: 1 2 3 4

    return 0;
}