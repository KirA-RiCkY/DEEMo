#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};
void insertAtHead(Node*& head, int value) {
    Node* newNode = new Node{value, NULL, head};
    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;
}
void insertAtTail(Node*& head, int value) {
    Node* newNode = new Node{value, NULL, NULL};
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}
void deleteHead(Node*& head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    if (head != NULL) {
        head->prev = NULL;
    }
    delete temp;
}
void deleteTail(Node*& head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }
    Node* temp = head;
    if (temp->next == NULL) {
        delete temp;
        head = NULL;
        return;
    }
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    delete temp;
}
bool search(Node* head, int item) {
    Node* curr = head;
    while (curr != NULL) {
        if (curr->data == item) {
            cout << "FOUND: " << item << endl;
            return true;
        }
        curr = curr->next;
    }
    cout << "Not Found: " << item << endl;
    return false;
}
void displayForward(Node* head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
void displayBackward(Node* head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "NULL" << endl;
}
int main() {
    Node* head = NULL;
    insertAtHead(head, 10);
    insertAtHead(head, 20);
    insertAtHead(head, 30);
    cout << "After inserting at head: ";
    displayForward(head);
    insertAtTail(head, 40);
    insertAtTail(head, 50);
    cout << "After inserting at tail: ";
    displayForward(head);
    search(head, 20);
    search(head, 100);
    deleteHead(head);
    cout << "After deleting head: ";
    displayForward(head);
    deleteTail(head);
    cout << "After deleting tail: ";
    displayForward(head);
    cout << "Display backward: ";
    displayBackward(head);

    return 0;
    Ok
}
