#include <iostream>
#include <queue>
using namespace std;

class Stack {
private:
    queue<int> q1;
    queue<int> q2;

public:
    // Push element into the stack
    void Push(int a) {
        q1.push(a);
    }

    // Pop element from the stack
    void Pop() {
        if (q1.empty()) {
            cout << "Stack is empty, cannot pop!" << endl;
            return;
        }
        // Move all elements except the last into q2
        while (q1.size() > 1) {
            q2.push(q1.front());
            q1.pop();
        }
        // Remove the last element (stack top)
        q1.pop();
        // Swap q1 and q2
        swap(q1, q2);
    }

    // Print stack from top to bottom
    void print() {
        if (q1.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        queue<int> temp = q1;
        // To print like a stack, first move all to another container
        vector<int> elements;
        while (!temp.empty()) {
            elements.push_back(temp.front());
            temp.pop();
        }
        // Last element pushed is top of stack
        for (int i = elements.size() - 1; i >= 0; i--) {
            cout << elements[i] << " ";
        }
        cout << endl;
    }

    // Check if stack is empty
    bool isempty() {
        return q1.empty();
    }
};

int main() {
    Stack s;
    s.Push(1);
    s.Push(2);
    s.Push(3);

    cout << "Stack after pushes: ";
    s.print();

    s.Pop();
    cout << "Stack after one pop: ";
    s.print();

    while (!s.isempty()) {
        cout << "Popping..." << endl;
        s.Pop();
        s.print();
    }

    cout << "Now empty" << endl;

    return 0;
}
