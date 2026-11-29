#include <iostream>
using namespace std;
class PrinterQueue {
private:
    struct Node {
        int jobId;
        Node* next;
        Node(int id) {
            jobId = id;
            next = NULL;
        }
    };
    Node* front;
    Node* rear;
    int count;

public:
    PrinterQueue() {
        front = NULL;
        rear = NULL;
        count = 0;
    }

    ~PrinterQueue() {
        while (front != NULL) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
        cout << "==================================" << endl;
        cout << "All memory released successfully." << endl;
        cout << "==================================" << endl;
    }

    void addJob(int id) {
        Node* newNode = new Node(id);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        count++;
        cout << "Added Job ID: " << id << endl;
    }

    void processJob() {
        if (isEmpty()) {
            cout << "No jobs to process." << endl;
            return;
        }
        Node* temp = front;
        cout << "Processing Job ID: " << temp->jobId << endl;
        front = front->next;
        if (front == NULL) {
            rear = NULL;
        }
        delete temp;
        count--;
    }

    int peek() {
        if (isEmpty()) return -1;
        return front->jobId;
    }

    bool isEmpty() {
        return front == NULL;
    }

    int size() {
        return count;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is now empty." << endl;
            return;
        }
        cout << "Pending Jobs (Front to Rear)" << endl;
        Node* temp = front;
        while (temp != NULL) {
            cout << temp->jobId << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main() {
    cout << "========== PRINTER QUEUE MANAGEMENT ==========" << endl;
    PrinterQueue pq;
    pq.addJob(101);
    pq.addJob(102);
    pq.addJob(103);
    pq.addJob(104);
    pq.display();
    pq.processJob();
    pq.processJob();
    pq.display();
    cout << "Front Job: " << pq.peek() << endl;
    cout << "Queue Size: " << pq.size() << endl;
    pq.processJob();
    pq.processJob();
    pq.display();
    return 0;
}
