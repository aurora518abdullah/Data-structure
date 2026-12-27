#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {

    Node* head = nullptr;
    Node* ptr = nullptr;

    // First Node
    head = new Node;
    head->data = 7;
    head->next = nullptr;

    // Second Node
    ptr = new Node;
    ptr->data = 5;
    ptr->next = nullptr;

    head->next = ptr;

    // Third Node
    ptr = new Node;
    ptr->data = 9;
    ptr->next = nullptr;

    head->next->next = ptr;

    return 0;
}
