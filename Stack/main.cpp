#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
const int max_size = 100;
template <class T>
class stack {
    T top;
    int item[max_size];
    public:
    stack() {
        top = -1;
    }
    // stack():(top = -1) {} ==> another shape of init
     void add (T element) {
        if (top >= max_size) {
            cout << "The stack is full." << endl;
        }
        top++;
        item[top] = element;
    }
    bool isempty() {
        if (top == -1) {
            return true;
        }
        return false;
    }
    void pop() {
        if (isempty()) {
            cout << "The stack is empty." << endl;
        }
        else {
            top--;
        }
    }
    void pop(T &element) {
        if (isempty()) {
            cout << "The stack is empty." << endl;
        }
        else {
            element = item[top];
            top--;
        }
    }
    void stackTop(T &stTop) {
        if (isempty()) {
            cout << "The stack is empty." << endl;
        }
        else {
            stTop = item[top];
            cout << stTop << endl;
        }
    }
    void print() {
        for ( int i = top ; i >= 0 ; i-- ) {
            cout << item[i] << endl;
        }
    }
};
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    stack<int> s;
    s.add(5);
    s.add(6);
    s.add(7);
    s.add(8);
    s.add(9);
    s.print();
    int t = 0;
    s.stackTop(t);
    return 0;
}