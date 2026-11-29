#include <iostream>
#include <string>
using namespace std;
class Node {
public:
    string url;
    Node* next;

    Node(string pageUrl) {
        url = pageUrl;
        next = NULL; 
    }
};
class BrowserHistory {
private:
    Node* head;
    int count;

public:
    BrowserHistory() {
        head = NULL; 
        count = 0;
    }

    ~BrowserHistory() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        cout << "All memory released successfully." << endl;
    }
    bool isEmpty() {
        return head == NULL;
    }
    int size() {
        return count;
    }
    void visit(string url) {
        Node* newNode = new Node(url);
        newNode->next = head;
        head = newNode;
        count++;
        cout << "Visited: " << url << endl;
    }
    void back() {
        if (isEmpty()) {
            cout << "No history to go back to." << endl;
            return;
        }
        Node* temp = head;
        cout << "Back button pressed. Removed: " << temp->url << endl;
        head = head->next;
        delete temp;
        count--;
    }
    string currentPage() {
        if (isEmpty()) {
            return "No pages";
        }
        return head->url;
    }
    void display() {
        if (isEmpty()) {
            cout << "History is empty." << endl;
            return;
        }
        cout << "\n--- History (Top to Bottom) ---" << endl;
        Node* current = head;
        while (current != NULL) {
            cout << current->url << endl;
            current = current->next;
        }
        cout << "-------------------------------" << endl;
    }
};
int main() {
    cout << "========== BROWSER HISTORY MANAGEMENT ==========\n" << endl;
    BrowserHistory browser;
    browser.visit("google.com");
    browser.visit("youtube.com");
    browser.visit("github.com");
    browser.visit("stackoverflow.com");
    browser.display();
    browser.back();
    browser.display();
    cout << "Current Page: " << browser.currentPage() << endl;
    cout << "History Size: " << browser.size() << endl << endl;
    while (!browser.isEmpty()) {
        browser.back();
    }
    if (browser.isEmpty()) {
        cout << "History is now empty." << endl;
    }

    cout << endl;
    return 0;
}
