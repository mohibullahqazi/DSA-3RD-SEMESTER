#include <iostream>
#include <string>
using namespace std;
struct PatientNode {
    int id;
    string name;
    int age;
    string disease;
    PatientNode* next;

    PatientNode(int i, string n, int a, string d, PatientNode* nxt = NULL) {
        id = i;
        name = n;
        age = a;
        disease = d;
        next = nxt;
    }
};

class SinglyLinkedList {
private:
    PatientNode* head;

public:
    SinglyLinkedList() { head = NULL; }

    void addPatient(int id, string name, int age, string disease) {
        PatientNode* newNode = new PatientNode(id, name, age, disease, NULL);
        if (head == NULL) {
            head = newNode;
        } else {
            PatientNode* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << "Patient registered successfully!" << endl;
    }

    void searchPatient(int id) {
        PatientNode* temp = head;
        while (temp != NULL) {
            if (temp->id == id) {
                cout << endl << "--- Patient Found ---" << endl;
                cout << "ID: " << temp->id << " | Name: " << temp->name 
                     << " | Age: " << temp->age << " | Disease: " << temp->disease << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Patient with ID " << id << " not found!" << endl;
    }

    void removePatient(int id) {
        if (head == NULL) {
            cout << "No registered patients to delete." << endl;
            return;
        }
        if (head->id == id) {
            PatientNode* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << "Patient with ID " << id << " removed successfully." << endl;
            return;
        }
        PatientNode* temp = head;
        while (temp->next != NULL && temp->next->id != id) {
            temp = temp->next;
        }
        if (temp->next == NULL) {
            cout << "Patient with ID " << id << " not found." << endl;
        } else {
            PatientNode* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            cout << "Patient with ID " << id << " removed successfully." << endl;
        }
    }

    void displayPatients() {
        if (head == NULL) {
            cout << "No registered patients." << endl;
            return;
        }
        cout << endl << "--- Registered Patients List ---" << endl;
        PatientNode* temp = head;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name 
                 << " | Age: " << temp->age << " | Disease: " << temp->disease << endl;
            temp = temp->next;
        }
    }

    ~SinglyLinkedList() {
        PatientNode* temp = head;
        while (temp != NULL) {
            PatientNode* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};

struct HistoryNode {
    int id;
    string name;
    string disease;
    HistoryNode* prev;
    HistoryNode* next;

    HistoryNode(int i, string n, string d, HistoryNode* p = NULL, HistoryNode* nxt = NULL) {
        id = i;
        name = n;
        disease = d;
        prev = p;
        next = nxt;
    }
};

class DoublyLinkedList {
private:
    HistoryNode* head;
    HistoryNode* tail;

public:
    DoublyLinkedList() { head = NULL; tail = NULL; }

    void addHistory(int id, string name, string disease) {
        HistoryNode* newNode = new HistoryNode(id, name, disease, NULL, NULL);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        cout << "Patient added to treatment history." << endl;
    }

    void displayForward() {
        if (head == NULL) {
            cout << "Patient history is empty." << endl;
            return;
        }
        cout << endl << "--- Patient History (Forward) ---" << endl;
        HistoryNode* temp = head;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name << " | Treated For: " << temp->disease << endl;
            temp = temp->next;
        }
    }

    void displayReverse() {
        if (tail == NULL) {
            cout << "Patient history is empty." << endl;
            return;
        }
        cout << endl << "--- Patient History (Reverse) ---" << endl;
        HistoryNode* temp = tail;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name << " | Treated For: " << temp->disease << endl;
            temp = temp->prev;
        }
    }

    ~DoublyLinkedList() {
        HistoryNode* temp = head;
        while (temp != NULL) {
            HistoryNode* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};

struct AppointmentNode {
    int id;
    string name;
    string time;
    AppointmentNode* next;

    AppointmentNode(int i, string n, string t, AppointmentNode* nxt = NULL) {
        id = i;
        name = n;
        time = t;
        next = nxt;
    }
};

class CircularLinkedList {
private:
    AppointmentNode* head;
    AppointmentNode* current;

public:
    CircularLinkedList() { head = NULL; current = NULL; }

    void addAppointment(int id, string name, string time) {
        AppointmentNode* newNode = new AppointmentNode(id, name, time, NULL);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            current = head;
        } else {
            AppointmentNode* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
        cout << "Appointment added successfully." << endl;
    }

    void displayAppointments() {
        if (head == NULL) {
            cout << "No scheduled appointments." << endl;
            return;
        }
        cout << endl << "--- Scheduled Appointments ---" << endl;
        AppointmentNode* temp = head;
        do {
            cout << "ID: " << temp->id << " | Name: " << temp->name << " | Time: " << temp->time << endl;
            temp = temp->next;
        } while (temp != head);
    }

    void nextAppointment() {
        if (current == NULL) {
            cout << "No appointments available." << endl;
            return;
        }
        cout << endl << "Current Appointment -> ID: " << current->id << " | Name: " << current->name << " | Time: " << current->time << endl;
        current = current->next;
        cout << "Moved to Next Appointment -> ID: " << current->id << " | Name: " << current->name << endl;
    }

    ~CircularLinkedList() {
        if (head == NULL) return;
        AppointmentNode* temp = head;
        AppointmentNode* nextNode;
        do {
            nextNode = temp->next;
            delete temp;
            temp = nextNode;
        } while (temp != head);
        head = NULL;
    }
};

struct EmergencyNode {
    int id;
    string name;
    string emergencyType;
    EmergencyNode* next;

    EmergencyNode(int i, string n, string e, EmergencyNode* nxt = NULL) {
        id = i;
        name = n;
        emergencyType = e;
        next = nxt;
    }
};

class StackADT {
private:
    EmergencyNode* top;

public:
    StackADT() { top = NULL; }

    void push(int id, string name, string emergencyType) {
        EmergencyNode* newNode = new EmergencyNode(id, name, emergencyType, top);
        top = newNode;
        cout << "Emergency case added to stack." << endl;
    }

    void pop() {
        if (top == NULL) {
            cout << "No emergency cases to process." << endl;
            return;
        }
        EmergencyNode* temp = top;
        cout << "Processed Emergency Case: ID: " << temp->id << " | Name: " << temp->name << endl;
        top = top->next;
        delete temp;
    }

    void peek() {
        if (top == NULL) {
            cout << "No active emergency cases." << endl;
            return;
        }
        cout << endl << "--- Top Emergency Case ---" << endl;
        cout << "ID: " << top->id << " | Name: " << top->name << " | Condition: " << top->emergencyType << endl;
    }

    void display() {
        if (top == NULL) {
            cout << "No emergency cases in stack." << endl;
            return;
        }
        cout << endl << "--- Emergency Stack (Top to Bottom) ---" << endl;
        EmergencyNode* temp = top;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name << " | Condition: " << temp->emergencyType << endl;
            temp = temp->next;
        }
    }

    ~StackADT() {
        while (top != NULL) {
            EmergencyNode* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    SinglyLinkedList registration;
    DoublyLinkedList history;
    CircularLinkedList appointments;
    StackADT emergency;

    int choice;

    do {
        cout << endl << "==========================================" << endl;
        cout << "  HOSPITAL PATIENT MANAGEMENT SYSTEM" << endl;
        cout << "==========================================" << endl;
        cout << "1. Patient Registration (Singly Linked List)" << endl;
        cout << "2. Patient History (Doubly Linked List)" << endl;
        cout << "3. Appointment Management (Circular Linked List)" << endl;
        cout << "4. Emergency Management (Stack ADT)" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        if (!(cin >> choice)) break;

        switch (choice) {
        case 1: {
            int subChoice;
            cout << endl << "--- Patient Registration ---" << endl;
            cout << "1. Add Patient" << endl << "2. Search Patient" << endl << "3. Remove Patient" << endl << "4. Display All" << endl << "Enter sub-choice: ";
            cin >> subChoice;
            if (subChoice == 1) {
                int id, age;
                string name, disease;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin.ignore(); getline(cin, name);
                cout << "Enter Age: "; cin >> age;
                cin.ignore(); // Clear buffer after integer input
                cout << "Enter Disease: "; getline(cin, disease);
                registration.addPatient(id, name, age, disease);
            } else if (subChoice == 2) {
                int id; cout << "Enter ID to search: "; cin >> id;
                registration.searchPatient(id);
            } else if (subChoice == 3) {
                int id; cout << "Enter ID to remove: "; cin >> id;
                registration.removePatient(id);
            } else if (subChoice == 4) {
                registration.displayPatients();
            }
            break;
        }
        case 2: {
            int subChoice;
            cout << endl << "--- Patient History ---" << endl;
            cout << "1. Add History Record" << endl << "2. Display Forward" << endl << "3. Display Reverse" << endl << "Enter sub-choice: ";
            cin >> subChoice;
            if (subChoice == 1) {
                int id; string name, disease;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin.ignore(); getline(cin, name);
                cout << "Enter Treated Disease: "; getline(cin, disease);
                history.addHistory(id, name, disease);
            } else if (subChoice == 2) {
                history.displayForward();
            } else if (subChoice == 3) {
                history.displayReverse();
            }
            break;
        }
        case 3: {
            int subChoice;
            cout << endl << "--- Appointment Management ---" << endl;
            cout << "1. Add Appointment" << endl << "2. Display Appointments" << endl << "3. Move to Next Appointment" << endl << "Enter sub-choice: ";
            cin >> subChoice;
            if (subChoice == 1) {
                int id; string name, time;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin.ignore(); getline(cin, name);
                cout << "Enter Time (e.g., 10:00 AM): "; getline(cin, time);
                appointments.addAppointment(id, name, time);
            } else if (subChoice == 2) {
                appointments.displayAppointments();
            } else if (subChoice == 3) {
                appointments.nextAppointment();
            }
            break;
        }
        case 4: {
            int subChoice;
            cout << endl << "--- Emergency Management ---" << endl;
            cout << "1. Push Emergency Case" << endl << "2. Pop (Process Case)" << endl << "3. Peek (Top Case)" << endl << "4. Display Stack" << endl << "Enter sub-choice: ";
            cin >> subChoice;
            if (subChoice == 1) {
                int id; string name, condition;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin.ignore(); getline(cin, name);
                cout << "Enter Condition: "; getline(cin, condition);
                emergency.push(id, name, condition);
            } else if (subChoice == 2) {
                emergency.pop();
            } else if (subChoice == 3) {
                emergency.peek();
            } else if (subChoice == 4) {
                emergency.display();
            }
            break;
        }
        case 5:
            cout << endl << "Exiting System. Goodbye!" << endl;
            break;
        default:
            cout << endl << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);

    return 0;
}
