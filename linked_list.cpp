#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

void insertEnd(Node *&head, int value) {
    Node *node = new Node{value, nullptr};
    if (!head) {
        head = node;
        return;
    }
    Node *t = head;
    while (t->next) t = t->next;
    t->next = node;
}

void deleteValue(Node *&head, int value) {
    Node **p = &head;
    while (*p && (*p)->data != value) p = &(*p)->next;
    if (*p) {
        Node *old = *p;
        *p = old->next;
        delete old;
    }
}

void reverseList(Node *&head) {
    Node *prev = nullptr;
    while (head) {
        Node *nxt = head->next;
        head->next = prev;
        prev = head;
        head = nxt;
    }
    head = prev;
}

void print(Node *head) {
    for (; head; head = head->next) cout << head->data << " -> ";
    cout << "NULL\n";
}

int main() {
    Node *head = nullptr;
    for (int x : {10, 20, 30, 40}) insertEnd(head, x);
    print(head);

    deleteValue(head, 20);
    print(head);

    reverseList(head);
    print(head);

    while (head) deleteValue(head, head->data);
    return 0;
}
