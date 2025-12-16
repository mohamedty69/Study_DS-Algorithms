#include <iostream>
using namespace std;
template <class t>
class linkedQueue {
public :
    struct Node {
    t item;
    Node* next;
};
    Node *frontptr;
    Node *rearptr;
    int length;
    linkedQueue() :frontptr(nullptr), rearptr(nullptr),length(0)
    {}
    bool isEmpty() {
        return length==0;
    }
    void enqueue(t item) {
        if (isEmpty()) {
            frontptr = new Node;
            frontptr -> item = item;
            frontptr -> next = nullptr;
            rearptr = frontptr;
            length++;
        }
        else {
            Node *newptr = new Node;
            newptr -> item = item;
            newptr -> next = nullptr;
            rearptr -> next = newptr;
            rearptr = newptr;
            length++;
        }
    }
    void dequeue() {
        if (isEmpty()) {
            frontptr = rearptr = nullptr;
            length = 0;
        }
        else {
            Node *temp = frontptr;
            frontptr = frontptr -> next;
            temp -> next = nullptr;
            delete temp;
            length--;
        }
    }
    t getFront() {
        return frontptr -> item;
    }
    t getRear() {
        return rearptr -> item;
    }
    void display() {
        Node *curr = frontptr;
        if (isEmpty()) {
            cout<<"Queue is empty"<<endl;
        }
        else {
            while (curr != nullptr) {
                cout << curr -> item << endl;
                curr = curr -> next;
            }
        }
    }
    void clear() {
        Node *curr;
        while (frontptr != nullptr) {
            curr = frontptr;
            frontptr = frontptr -> next;
            delete curr;
        }
        rearptr = nullptr;
        length = 0;
    }
    int getLength() {
        return length;
    }
};



int main() {

    linkedQueue<int> q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);
    q.enqueue(6);
    cout <<q.getLength() << endl;
    cout <<q.getFront() << endl;
    cout <<q.getRear() << endl;
    return 0;
}