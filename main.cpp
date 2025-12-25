#include <iostream>
using namespace std;

int* buffer;
int CAP;
int front = 0;
int rear  = 0;
int count = 0;

bool isFull() {
    return count == CAP;
}

bool isEmpty() {
    return count == 0;
}

void push(int value) {
    if (isFull()) {
        cout << "Full!\n";
        return;
    }
    buffer[rear] = value;
    rear = (rear + 1) % CAP;
    count++;
}

int pop() {
    if (isEmpty()) {
        cout << "Empty!\n";
        return -1;
    }
    int value = buffer[front];
    front = (front + 1) % CAP;
    count--;
    return value;
}

void display() {
    if (isEmpty()) {
        cout << "Buffer is empty\n";
        return;
    }

    cout << "Buffer: ";
    int index = front;
    for (int i = 0; i < count; i++) {
        cout << buffer[index] << " ";
        index = (index + 1) % CAP;
    }
    cout << "\n";
}

int main() {
    cout << "Enter the buffer size : ";
    cin >> CAP;

    buffer = new int[CAP];

    while (true) {
        int op;
        cout << "\nHow can I help you:\n";
        cout << "1) ADD\n";
        cout << "2) DELETE\n";
        cout << "3) SHOW\n";
        cout << "4) EXIT\n";
        cin >> op;

        switch (op) {
            case 1: {
                int value;
                cout << "Enter value: ";
                cin >> value;
                push(value);
                system("pause");
                break;
            }
            case 2: {
                int x = pop();
                if (x != -1)
                    cout << "Popped: " << x << endl;
                system("pause");
                break;
            }
            case 3:
                display();
                system("pause");
                break;
            case 4:
                delete[] buffer;
                return 0;
            default:
                cout << "Invalid option\n";
                system("pause");
        }
    }
}
