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
    int size, value;
    cout << "Enter number of nodes: ";
    cin >> size;
    cout << "Enter node values:\n";
    for (int i = 0; i < size; i++) {
        cin >> value;
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next != NULL)
                current = current->next;
            current->next = newNode;}
    }
    if (head == NULL) {
        cout << "List is empty\n";
        return 0;}
    cout<<"Input: ";
    Node* temp = head;
    while (temp != NULL) {
        cout<<temp->data;
        if (temp->next != NULL) cout << "->";
        temp= temp->next;
    }
    cout<<"\n";
    Node* step1 = head;
    
    Node* step2=head;
    while (step2 != NULL && step2->next != NULL) {
        step1 =step1->next;
        step2 =step2->next->next;
    }
    cout<<"Output: " << step1->data << "\n";

    return 0;
}
