#include <iostream>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    double price;
    int quantity;
    Product* next;

    Product(int i, string n, double p, int q) {
        id = i;
        name = n;
        price = p;
        quantity = q;
        next = NULL;
    }
};

class Inventory {
private:
    Product* head;

public:
    Inventory() { head = NULL; }

    ~Inventory() {
        Product* current = head;
        while (current != NULL) {
            Product* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }

    void addProduct(int id, string name, double price, int quantity) {
        Product* newProd = new Product(id, name, price, quantity);
        if (!head) {
            head = newProd;
        } else {
            Product* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newProd;
        }
        cout << "Product added successfully!" << endl;
    }

    void displayProducts() {
        if (!head) {
            cout << "No products in inventory." << endl;
            return;
        }
        Product* temp = head;
        cout << endl << "--- Product Inventory ---" << endl;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name 
                 << " | Price: $" << temp->price << " | Qty: " << temp->quantity << endl;
            temp = temp->next;
        }
    }

    void searchProduct(int id) {
        Product* temp = head;
        while (temp != NULL) {
            if (temp->id == id) {
                cout << "Product Found -> ID: " << temp->id << ", Name: " << temp->name 
                     << ", Price: $" << temp->price << ", Qty: " << temp->quantity << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Product with ID " << id << " not found." << endl;
    }

    void updateStock(int id, int newQty) {
        Product* temp = head;
        while (temp != NULL) {
            if (temp->id == id) {
                temp->quantity = newQty;
                cout << "Stock updated successfully!" << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Product with ID " << id << " not found." << endl;
    }

    void deleteProduct(int id) {
        if (!head) {
            cout << "Inventory is empty." << endl;
            return;
        }
        if (head->id == id) {
            Product* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << "Product deleted successfully!" << endl;
            return;
        }
        Product* temp = head;
        while (temp->next != NULL && temp->next->id != id) {
            temp = temp->next;
        }
        if (temp->next != NULL) {
            Product* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            cout << "Product deleted successfully!" << endl;
        } else {
            cout << "Product with ID " << id << " not found." << endl;
        }
    }

    void displayLowStock() {
        if (!head) {
            cout << "Inventory is empty." << endl;
            return;
        }
        Product* temp = head;
        bool found = false;
        cout << endl << "--- Low-Stock Products (Qty < 10) ---" << endl;
        while (temp != NULL) {
            if (temp->quantity < 10) {
                cout << "ID: " << temp->id << " | Name: " << temp->name 
                     << " | Qty: " << temp->quantity << endl;
                found = true;
            }
            temp = temp->next;
        }
        if (!found) cout << "No low-stock products found." << endl;
    }
};

class Stack {
private:
    struct Node {
        int productId;
        Node* next;
        Node(int id, Node* n) {
            productId = id;
            next = n;
        }
    };
    Node* topNode;

public:
    Stack() { topNode = NULL; }

    ~Stack() {
        while (topNode != NULL) {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }

    void push(int id) {
        Node* newNode = new Node(id, topNode);
        topNode = newNode;
        cout << "Operation recorded for Product ID: " << id << endl;
    }

    void pop() {
        if (!topNode) {
            cout << "Stack Underflow! No operations to remove." << endl;
            return;
        }
        Node* temp = topNode;
        cout << "Removed last stock operation for Product ID: " << temp->productId << endl;
        topNode = topNode->next;
        delete temp;
    }

    void display() {
        if (!topNode) {
            cout << "Stack is empty." << endl;
            return;
        }
        Node* temp = topNode;
        cout << endl << "--- Recent Stock Operations Stack (Top to Bottom) ---" << endl;
        while (temp != NULL) {
            cout << "Product ID: " << temp->productId << endl;
            temp = temp->next;
        }
    }
};

class Queue {
private:
    struct Node {
        int orderId;
        Node* next;
        Node(int id) {
            orderId = id;
            next = NULL;
        }
    };
    Node* front;
    Node* rear;

public:
    Queue() { front = rear = NULL; }

    ~Queue() {
        while (front != NULL) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
    }

    void enqueue(int id) {
        Node* newNode = new Node(id);
        if (!front) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Order ID " << id << " added to queue." << endl;
    }

    void dequeue() {
        if (!front) {
            cout << "Queue Underflow! No pending orders." << endl;
            return;
        }
        Node* temp = front;
        cout << "Processing Order ID: " << temp->orderId << endl;
        front = front->next;
        if (!front) rear = NULL;
        delete temp;
    }

    void display() {
        if (!front) {
            cout << "Order Queue is empty." << endl;
            return;
        }
        Node* temp = front;
        cout << endl << "--- Pending Orders Queue (Front to Rear) ---" << endl;
        while (temp != NULL) {
            cout << "Order ID: " << temp->orderId << endl;
            temp = temp->next;
        }
    }
};

void demonstrateArray() {
    Product arrayProducts[5] = {
        Product(101, "Laptop", 850.00, 15),
        Product(102, "Mouse", 25.00, 50),
        Product(103, "Keyboard", 45.00, 8),
        Product(104, "Monitor", 200.00, 5),
        Product(105, "Headphones", 60.00, 12)
    };

    cout << endl << "--- Array Demonstration (5 Static Products) ---" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "ID: " << arrayProducts[i].id << " | Name: " << arrayProducts[i].name 
             << " | Price: $" << arrayProducts[i].price << " | Qty: " << arrayProducts[i].quantity << endl;
    }
}

int main() {
    Inventory inv;
    Stack opStack;
    Queue orderQueue;
    int choice;

    do {
        cout << endl << "====================================" << endl;
        cout << "    INVENTORY MANAGEMENT SYSTEM     " << endl;
        cout << "====================================" << endl;
        cout << "1. Add Product" << endl;
        cout << "2. Display Products" << endl;
        cout << "3. Search Product" << endl;
        cout << "4. Update Stock" << endl;
        cout << "5. Delete Product" << endl;
        cout << "6. Display Low-Stock Products" << endl;
        cout << "7. Add Stock Operation to Stack" << endl;
        cout << "8. Remove Last Stack Operation" << endl;
        cout << "9. Display Stack" << endl;
        cout << "10. Add Order to Queue" << endl;
        cout << "11. Process Order" << endl;
        cout << "12. Display Queue" << endl;
        cout << "13. Demonstrate Array" << endl;
        cout << "14. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int id, qty;
                string name;
                double price;
                cout << "Enter Product ID: "; cin >> id;
                cout << "Enter Product Name: "; cin.ignore(); getline(cin, name);
                cout << "Enter Price: "; cin >> price;
                cout << "Enter Quantity: "; cin >> qty;
                inv.addProduct(id, name, price, qty);
                break;
            }
            case 2:
                inv.displayProducts();
                break;
            case 3: {
                int id;
                cout << "Enter Product ID to search: "; cin >> id;
                inv.searchProduct(id);
                break;
            }
            case 4: {
                int id, qty;
                cout << "Enter Product ID: "; cin >> id;
                cout << "Enter New Quantity: "; cin >> qty;
                inv.updateStock(id, qty);
                break;
            }
            case 5: {
                int id;
                cout << "Enter Product ID to delete: "; cin >> id;
                inv.deleteProduct(id);
                break;
            }
            case 6:
                inv.displayLowStock();
                break;
            case 7: {
                int id;
                cout << "Enter Product ID for stock operation: "; cin >> id;
                opStack.push(id);
                break;
            }
            case 8:
                opStack.pop();
                break;
            case 9:
                opStack.display();
                break;
            case 10: {
                int orderId;
                cout << "Enter Order ID: "; cin >> orderId;
                orderQueue.enqueue(orderId);
                break;
            }
            case 11:
                orderQueue.dequeue();
                break;
            case 12:
                orderQueue.display();
                break;
            case 13:
                demonstrateArray();
                break;
            case 14:
                cout << "Exiting system. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 14);

    return 0;
}
