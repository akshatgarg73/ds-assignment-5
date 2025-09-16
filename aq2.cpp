#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;}
};

int main() {
    Node* head = NULL;
    int size, value, key;
    cout<<"Enter number of nodes: ";
    cin>>size;
    cout<<"Enter values:\n";
    for (int i = 0; i < size; i++) {
        cin >>value;
        Node*newNode =new Node(value);
        if (head ==NULL) {
            head =newNode;
        } else {
            Node* current = head;
            while (current->next != NULL) current = current->next;
            current->next = newNode;
        }
    }
    cout<<"Enter key to count and delete: ";
    cin>>key;
    int count =0;
    Node* current = head;
    while (current != NULL) {
        if (current->data == key) count++;
        current = current->next;
    }
    cout << "Count: " << count << "\n";
    while (head != NULL && head->data == key) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    current = head;
    while (current != NULL && current->next != NULL) {
        if (current->next->data == key) {
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        } else {
            current = current->next;
        }
    }
    cout << "Updated Linked List: ";
    current = head;
    if (current == NULL) cout << "empty";
    while (current != NULL) {
        cout << current->data;
        if (current->next != NULL) cout << "->";
        current = current->next;}
    cout << "\n";

    return 0;
}
