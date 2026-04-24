#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createList() {
    Node* head = new Node{ 5, nullptr };
    head->next = new Node{ 8, nullptr };
    head->next->next = new Node{ 3, nullptr };
    head->next->next->next = new Node{ 10, nullptr };
    head->next->next->next->next = new Node{ 6, nullptr };

    return head;
}

void printList(Node* head) {
    if (head == nullptr) {
        cout << endl;
        return;
    }

    cout << head->data << " ";
    printList(head->next);
}

int sumEven(Node* head) {
    if (head == nullptr) return 0;

    int add = (head->data % 2 == 0) ? head->data : 0;
    return add + sumEven(head->next);
}

void deleteList(Node* head) {
    if (head == nullptr) return;

    deleteList(head->next);
    delete head;
}

int main() {
    Node* head = createList();

    cout << "List: ";
    printList(head);

    int sum = sumEven(head);
    cout << "Sum of even elements: " << sum << endl;

    deleteList(head);

    return 0;
}