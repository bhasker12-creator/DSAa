#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* a = new Node{1, nullptr};
    Node* b = new Node{2, nullptr};
    Node* c = new Node{3, nullptr};
    Node* d = new Node{4, nullptr};

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = b;

    Node* visited[100];
    int count = 0;
    Node* temp = a;
    bool loop = false;

    while(temp != nullptr) {
        for(int i = 0; i < count; i++) {
            if(visited[i] == temp) {
                loop = true;
                break;
            }
        }

        if(loop)
            break;

        visited[count] = temp;
        count++;

        temp = temp->next;
    }

    if(loop)
        cout << "true";
    else
        cout << "false";

    return 0;
}