#include <iostream>
using namespace std;
class ArrayList {
    int *arr;
    int maxSize;
    int length;
    public:
    ArrayList(int maxSize) {
        if (maxSize < 0) {
            maxSize = 10;
        }
        else this -> maxSize = maxSize;
        arr = new int[maxSize];
        length = 0;
    }
    bool isFull() {
        return length == maxSize;
    }
    bool isEmpty() {
        return length == 0;
    }
    void add(int pos,int item) {
        if (isFull()) {
            cout << "Array list is full." << endl;
        }
        else if (pos > length || pos < 0) {
            cout << "Pos out of range." << endl;
        }
        else {
            for (int i = length; i > pos ; i--) {
                arr[i] = arr[i - 1];
            }
            arr[pos] = item;
            length++;
        }
    }
    void remove(int pos) {
        if (isEmpty()) {
            cout << "Array list is empty." << endl;
        }
        else if (pos > length || pos < 0) {
            cout << "Pos out of range." << endl;
        }
        else {
            for (int i = pos; i < length-1 ; i++) {
                arr[i] = arr[i + 1];
            }
            length--;
        }
    }
    void add_at_end(int item) {
        if (isFull()) {
            cout << "Array list is full." << endl;
        }
        else arr[length] = item;
        length++;
    }
    int get_element(int pos) {
        return arr[pos];
    }
    int get_length() {
        return length;
    }
    void print() {
        cout << "Array list:" << endl;
        cout << "[" << " " ;
        for (int i = 0; i < length; i++) {
            cout << arr[i] << " ";
        }
        cout << "]" << endl;
    }
    void update (int pos, int item) {
        if (pos > length || pos < 0) {
            cout << "Pos out of range." << endl;
        }
        arr[pos] = item;
    }
    int search(int item) {
        if (isEmpty()) { return -1; }
            for (int i = 0; i < length; i++) {
                if (item == arr[i]) { return -1; }
            }
        return 1;
    }
    void check_duplicate(int item) {
        if (isEmpty()) {
            cout << "Array list is empty." << endl;
        }
        else if (search(item) == -1) {
            cout << "Element is in the list." << endl;
        }
        else {
            add_at_end(item);
        }
    }
    ~ArrayList() {
        delete [] arr;
    }

};
int main() {
    ArrayList a(100);
    a.add(0,10);
    a.add(1,20);
    a.add_at_end(30);
    a.check_duplicate(40);
    a.update(0,5);
    cout << a.get_element(1) << endl;
    cout << a.get_length() << endl;
    // a.print();

    return 0;
}