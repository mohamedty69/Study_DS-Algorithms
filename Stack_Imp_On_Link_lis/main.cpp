#include <iostream>
using namespace std;
template<class t>

class stack {
    struct node {
        t data;
        node* next;
    };
public:
    node *top,*cur;
    stack() {
        top = NULL;
    }
    public:
    void push(t element) {
        node* nelement = new node();
        nelement -> data = element;
        nelement->next = top;
        top = nelement;
    }
    bool isempty() {
        return top == NULL;
    }
    void pop() {
        if ( isempty() ) {
            cout << "Stack is empty" << endl;
        }
        else {
            node* temp = top;
            top = top -> next;
            temp -> next = NULL;
            delete temp;
        }
    }
    void pop(t &ele) {
        if (isempty()) {
            cout << "Stack is empty" << endl;
        }
        else {
            node* temp = top;
            ele = temp -> data;
            top = top -> next;
            temp -> next = NULL;
            delete temp;
            cout << "Popped element is " << ele << endl;
        }
    }
    void StackTop(t &element) {
        if (isempty()) {
            cout << "Stack is empty" << endl;
        }
        else {
            element = top -> data;
            cout << element << endl;
        }
    }
    void display() {
        if (isempty()) {
            cout << "Stack is empty" << endl;
        }
        else {
            cur = top;
            while (cur != NULL) {
                cout << cur -> data << endl;
                cur =cur -> next;
            }
        }
    }


};
int main() {
    stack<int>s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    s.display();
    s.pop();
    cout << "Popped element" << endl;
    s.display();
    cout << "top element is " << endl;
    int c{};
    s.StackTop(c);
    return 0;
}