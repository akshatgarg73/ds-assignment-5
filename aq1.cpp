#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    Node(int v) {
        value = v;
        next = NULL;}
};

Node* head = NULL;

void insertAtBeginning(int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        head = newNode;
        head->next = temp; }
}

void insertAtEnd(int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        return;}
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;}
    temp->next = newNode;}

void insertInBetween(int val, int targetVal, bool insertBeforeNode) {
    if (head == NULL) {
        cout << "List empty. Cannot insert.\n";
        return;}
    if (insertBeforeNode) {
        if (head->value == targetVal) {
            insertAtBeginning(val);
            return;}
        Node* temp = head;
        while (temp->next != NULL && temp->next->value != targetVal) {
            temp = temp->next; }
        if (temp->next == NULL) {
            cout << "Node with value " << targetVal << " not found\n";} else {
            Node* newNode = new Node(val);
            newNode->next = temp->next;
            temp->next = newNode;}
    } else {
        Node* temp = head;
        while (temp != NULL && temp->value != targetVal) {
            temp = temp->next;
        }
        if (temp == NULL) {
            cout << "Node with value " << targetVal << " not found\n";
        } else {
            Node* newNode = new Node(val);
            newNode->next = temp->next;
            temp->next = newNode;}
        }
}

void deleteFromBeginning() {
    if (head == NULL) {
        cout << "List empty\n";
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;}

void deleteFromEnd() {
    if (head == NULL) {
        cout << "List empty\n";
        return;
    }
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;}
    Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;}

void deleteNode(int val) {
    if (head == NULL) {
        cout << "List empty\n";
        return;
    }
    if (head->value == val) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL && temp->next->value != val) {
        temp = temp->next;
    }
    if (temp->next == NULL) {
        cout << "Node with value " << val << " not found\n";
    } else {
        Node* delNode = temp->next;
        temp->next = delNode->next;
        delete delNode;
    }
}

void searchNode(int val) {
    Node* temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->value == val) {
            cout << "Node with value " << val << " found at position " << pos << "\n";
            return;
        }
        temp = temp->next;
        pos++;
    }
    cout << "Node with value " << val << " not found\n";}

void displayList() {
    if (head == NULL) {
        cout << "List empty\n";
        return;
    }
    Node* temp = head;
    cout << "List: ";
    while (temp != NULL) {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main() {
    int input, val, key;
    while (true) {
        cout << "\nMenu\n";
        cout << "1.Insert at beginning\n";
        cout << "2.Insert at end\n";
        cout << "3.Insert before/after a value\n";
        cout << "4.Delete from beginning\n";
        cout << "5.Delete from end\n";
        cout << "6.Delete specific value\n";
        cout << "7.Search for a value\n";
        cout << "8.Display list\n";
        cout << "9.Exit\n";
        cout << "Enter input: ";
        cin >> input;

        if (input == 1) {
            cout << "Enter value: ";
            cin >> val;
            insertAtBeginning(val);}
        else if (input == 2) {
            cout << "Enter value: ";
            cin >> val;
            insertAtEnd(val);}
        else if (input == 3) {
            cout << "Enter value to insert: ";
            cin >> val;
            cout << "Enter target node value: ";
            cin >> key;
            cout << "Insert before or after? (b/a): ";
            char choice;
            cin >> choice;
            if (choice == 'b' || choice == 'B') {
                insertInBetween(val, key, true);
            } else if (choice == 'a' || choice == 'A') {
                insertInBetween(val, key, false);
            } else {
                cout << "Invalid \n";
            }}
        else if (input == 4) {
            deleteFromBeginning();}
        else if (input == 5) {
            deleteFromEnd();
        }
        else if (input == 6) {
            cout << "Enter value to delete: ";
            cin >> val;
            deleteNode(val);}
        else if (input == 7) {
            cout << "Enter value to search: ";
            cin >> val;
            searchNode(val);}
        else if (input == 8) {
            displayList();}
        else if (input == 9) {
            cout << "Exit\n";
            break;}
        else {
            cout << "Invalid \n";}
    }
    return 0;
}
