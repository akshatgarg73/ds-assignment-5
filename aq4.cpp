#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = NULL;}
};

int main() {
    Node* head = NULL;
    int nodeCount, inputValue;

    cout<< "Enter number of nodes: ";
    cin >>nodeCount;
    cout<< "Enter node values:\n";
    for (int i = 0; i < nodeCount; i++) {
        cin >> inputValue;
        Node* newNode = new Node(inputValue);
        if (head == NULL) {
            head = newNode;
        } else {
            Node* currentNode = head;
            while (currentNode->next != NULL)
                currentNode = currentNode->next;
            currentNode->next = newNode;}
    }
    cout<<"Input:";
    Node* tempNode= head;
    while (tempNode != NULL) {
        cout << tempNode->data;
        if (tempNode->next != NULL) cout << "->";
        tempNode = tempNode->next;
    }
    cout<<"->NULL\n";
    Node* previousNode =NULL;
    Node* currentNode= head;
    Node*nextNode = NULL;
    while (currentNode != NULL) {
        nextNode= currentNode->next;
        currentNode->next =previousNode;
        previousNode= currentNode;
        currentNode =nextNode;}
    head= previousNode;
    cout<<"Output:";
    tempNode=head;
    while (tempNode != NULL) {
        cout << tempNode->data;
        if (tempNode->next != NULL) cout << "->";
        tempNode = tempNode->next;
    }
    cout<<"->NULL\n";
    return 0;
}
 