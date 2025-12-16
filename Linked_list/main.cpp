#include <chrono>
#include <iostream>
using  namespace  std;
class LinkedList {
    struct Node {
        int item;
        Node *next;
    };
    Node *head;
    Node *tail;
    int length;
    public:
    LinkedList() {
        head =  tail = nullptr;
        length = 0;
    }
    void insert_at_first(int item) {
        Node *newnode = new Node();
        newnode -> item = item;
        if (length == 0) {
            head = tail =  newnode;
            newnode -> next = nullptr;
        }
        else {
            newnode -> next = head;
            head = newnode;
        }
        length++;
    }
    void insert_at_end(int item) {
        Node *newnode = new Node();
        newnode -> item = item;
        if (length == 0) {
            head = tail =  newnode;
            newnode -> next = nullptr;
        }
        else {
            tail -> next = newnode;
            tail = newnode;
            newnode -> next = nullptr;
        }
        length++;
    }
    void insert_at_pos (int pos, int item) {
        Node *newnode = new Node();
        newnode -> item = item;
        if (pos < 0 || pos > length) {
            cout << "Out Of Range!" << endl;
        }
        else if (pos == 0) insert_at_first(item);
        else if (pos == length) insert_at_end(item);
        else {
            Node *curr = head;
            for (int i = 1 ; i < pos ; i++) {
                curr = curr -> next;
            }
            newnode -> next = curr -> next;
            curr -> next = newnode;
        }
        length++;
    }
    void print() {
        Node *curr = head;
        while (curr != nullptr) {
            cout << curr -> item << " ";
            curr = curr -> next;
        }
    }
    void remove_first() {
        if (length == 0) {
            cout << "List is Empty!" << endl;
        }
        else if (length == 1) {
            delete head;
            head = tail = nullptr;
        }
        else {
            Node *curr = head;
            head = curr -> next;
            delete curr;
        }
        length--;
    }
    void remove_last() {
        if (length == 0) {
            cout << "List is Empty!" << endl;
        }
        else if (length == 1) {
            delete tail;
            tail = head = nullptr;
        }
        else {
            Node *curr,*prev;
            curr = head -> next;
            prev = head;
            while (curr != tail) {
                prev = curr;
                curr = curr -> next;
            }
            prev -> next = nullptr;
            tail = prev;
            delete curr;
        }
        length--;
    }
    void remove_ele(int element) {
        if (length == 0) {
            cout << "List is Empty!" << endl;
        }
        Node *curr ,*prev;
        if (head -> item == element) {
                curr = head;
                delete curr;
                length--;
                if (length == 0) {
                    tail = nullptr;
                }
            }
        else {
                curr = head -> next;
                prev = head;
                while (curr != nullptr) {
                    if (curr -> item == element) {break;}
                    prev = curr;
                    curr = curr -> next;
                }
                if (curr == nullptr) {
                    cout << "Element Not Found!" << endl;
                }
                else {
                    prev -> next = curr -> next;
                    if (curr == tail) {tail = prev;}
                    delete curr;
                    length--;
                }
            }
        }
    void reverse() {
        Node *curr,*prev,*next;
        prev = nullptr;
        curr = head;
        while (next != nullptr) {
            next = curr-> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }
    int search(int item) {
        Node *curr = head;
        int pos = 0;
        while (curr != nullptr) {
            if (curr -> item == item) return pos;
            pos++;
            curr = curr -> next;
        }
        return -1;
    }
};
int main() {

    LinkedList l;
    l.insert_at_first(10);
    l.insert_at_end(30);
    l.insert_at_end(40);
    l.insert_at_pos(1, 20);
    l.reverse();
    l.print();
    cout << endl;
    cout << l.search(40) << endl;
    return 0;
}