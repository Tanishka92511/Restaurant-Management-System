#include <iostream>
#include <string>

using namespace std;

class KitchenQueue {
    string orders[4];
    int front = -1, rear = -1;
public:
    void addOrder(const string& dish) {
        if (rear == 3) { cout << "Kitchen queue full.\n"; return; }
        if (front == -1) front = 0;
        orders[++rear] = dish;
        cout << "Added to kitchen: " << dish << "\n";
    }
    void serveOrder() {
        if (front == -1 || front > rear) { cout << "No orders to serve.\n"; return; }
        cout << "Served: " << orders[front++] << "\n";
        if (front > rear) front = rear = -1;
    }
    void show() const {
        cout << "Kitchen: ";
        if (front == -1 || front > rear) { cout << "Empty\n"; return; }
        for (int i = front; i <= rear; i++) cout << orders[i] << " ";
        cout << "\n";
    }
};

class TableCircularQueue {
    int tables[3], front = 0, rear = -1, count = 0;
public:
    void bookTable(int tNo) {
        if (count == 3) { cout << "All tables full.\n"; return; }
        rear = (rear + 1) % 3;
        tables[rear] = tNo;
        count++;
        cout << "Booked table #" << tNo << "\n";
    }
    void freeTable() {
        if (count == 0) { cout << "No tables booked.\n"; return; }
        cout << "Freed table #" << tables[front] << "\n";
        front = (front + 1) % 3;
        count--;
    }
    void show() const {
        cout << "Tables: ";
        if (count == 0) { cout << "Empty\n"; return; }
        for (int i = 0; i < count; i++) cout << "#" << tables[(front + i) % 3] << " ";
        cout << "\n";
    }
};

class OrderDeque {
    static const int SIZE = 5;
    string dq[SIZE];
    int front = -1, rear = -1;
    bool isFull() const { return (front == 0 && rear == SIZE - 1) || (front == rear + 1); }
    bool isEmpty() const { return front == -1; }
public:
    void addUrgent(const string& dish) {
        if (isFull()) { cout << "Deque full.\n"; return; }
        front = isEmpty() ? (rear = 0) : (front - 1 + SIZE) % SIZE;
        dq[front] = dish;
        cout << "Urgent added: " << dish << "\n";
    }
    void addNormal(const string& dish) {
        if (isFull()) { cout << "Deque full.\n"; return; }
        rear = isEmpty() ? (front = 0) : (rear + 1) % SIZE;
        dq[rear] = dish;
        cout << "Normal added: " << dish << "\n";
    }
    void serveFront() {
        if (isEmpty()) { cout << "Deque empty.\n"; return; }
        cout << "Served priority: " << dq[front] << "\n";
        if (front == rear) front = rear = -1;
        else front = (front + 1) % SIZE;
    }
    void show() const {
        cout << "Priority Deque: ";
        if (isEmpty()) { cout << "Empty\n"; return; }
        for (int i = front; ; i = (i + 1) % SIZE) {
            cout << dq[i] << " ";
            if (i == rear) break;
        }
        cout << "\n";
    }
};

int main() {
    KitchenQueue kq;
    TableCircularQueue tq;
    OrderDeque dq;

    int choice = -1, tNo;
    string dish;

    while (choice != 0) {
        cout << "\n1.Add Order  2.Serve Order  3.Book Table  4.Free Table\n";
        cout << "5.Urgent     6.Normal       7.Serve Front 8.Show All  0.Exit\nChoice: ";
        if (!(cin >> choice)) { cin.clear(); cin.ignore(1000, '\n'); continue; }
        cin.ignore();

        if (choice == 1) { cout << "Dish: "; getline(cin, dish); kq.addOrder(dish); }
        else if (choice == 2) kq.serveOrder();
        else if (choice == 3) { cout << "Table #: "; cin >> tNo; tq.bookTable(tNo); }
        else if (choice == 4) tq.freeTable();
        else if (choice == 5) { cout << "Urgent dish: "; getline(cin, dish); dq.addUrgent(dish); }
        else if (choice == 6) { cout << "Normal dish: "; getline(cin, dish); dq.addNormal(dish); }
        else if (choice == 7) dq.serveFront();
        else if (choice == 8) { kq.show(); tq.show(); dq.show(); }
    }
    return 0;
}